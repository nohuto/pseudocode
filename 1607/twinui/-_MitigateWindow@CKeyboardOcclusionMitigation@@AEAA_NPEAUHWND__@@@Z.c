/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18010AA3C
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18010AA10 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1803E70F0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803E715C (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1803E71B0 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x1803E7450 (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1803E7518 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x1803E754C (-_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x1803E7648 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND a2)
{
  const struct _GUID *v4; // rdx
  char v5; // bl
  char v6; // al
  char v7; // al
  LONG v8; // esi
  bool v10; // zf
  UINT uFlags; // r15d
  int v12; // ecx
  int v13; // edx
  int v14; // r8d
  LONG v15; // r9d
  int v16; // r10d
  __int64 v17; // r8
  LONG v18; // edx
  __int64 v19; // rdx
  _OWORD *v20; // rdx
  struct tagRECT v21; // [rsp+40h] [rbp-49h] BYREF
  _QWORD Parameter[3]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE Rect[48]; // [rsp+68h] [rbp-21h] BYREF
  struct tagRECT pvAttribute; // [rsp+98h] [rbp+Fh] BYREF
  tagRECT rc2; // [rsp+A8h] [rbp+1Fh] BYREF

  memset_0(Rect, 0, sizeof(Rect));
  v5 = 0;
  if ( !*((_QWORD *)this + 14)
    || CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, a2) != -1LL
    || (v10 = !GetWindowRect(a2, (LPRECT)&Rect[8]), v6 = 1, v10) )
  {
    v6 = 0;
  }
  *(_QWORD *)&pvAttribute.left = 0LL;
  *(_QWORD *)&pvAttribute.right = 0LL;
  if ( !v6
    || DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0
    || !GetWindowRect(a2, &rc2)
    || !EqualRect((const RECT *)&Rect[8], &rc2)
    || !CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
          (CKeyboardOcclusionMitigation *)((char *)this + 112),
          &pvAttribute)
    || (*(_DWORD *)&Rect[40] = GetWindowLongW(a2, -16), (*(_DWORD *)&Rect[40] & 0x70C00000) != 0x10C00000)
    || (v10 = GetPropW(a2, L"Shell_Dialog_Window_Prop") == 0LL, v7 = 1, !v10) )
  {
    v7 = 0;
  }
  v8 = pvAttribute.bottom - pvAttribute.top;
  if ( v7
    && ((double)(*((_DWORD *)this + 31) - pvAttribute.top) / (double)v8 <= 0.4
     || (int)IsWindowServiceSupportedWithDelegationToAppWindow(a2, v4) < 0) )
  {
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    uFlags = 16404;
    v12 = *((_DWORD *)this + 31);
    v13 = *((_DWORD *)this + 35);
    v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    *(_QWORD *)Rect = a2;
    v15 = pvAttribute.bottom - v14;
    v16 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v17 = (unsigned int)(v14 - v16);
    if ( v8 > v12 - v13 )
    {
      v18 = v16 + v13 - pvAttribute.top;
      *(_DWORD *)&Rect[28] = v18;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v12 - v15;
LABEL_25:
        v19 = *((_QWORD *)this + 11);
        if ( v19 != *((_QWORD *)this + 13)
          || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                    (char *)this + 80,
                    v19 + 1,
                    v17) >= 0 )
        {
          ++*((_QWORD *)this + 11);
          v20 = (_OWORD *)(48LL * *((_QWORD *)this + 11) + *((_QWORD *)this + 10) - 48LL);
          if ( v20 )
          {
            *v20 = *(_OWORD *)Rect;
            v20[1] = *(_OWORD *)&Rect[16];
            v20[2] = *(_OWORD *)&Rect[32];
          }
          if ( (unsigned int)IsShellFrameWindow(a2) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            *(_QWORD *)&v21.left = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21.left);
            if ( (int)QueryWindowService(
                        a2,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &v21) >= 0 )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)&v21.left + 24LL))(
                *(_QWORD *)&v21.left,
                &Rect[8],
                &Rect[24]);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21.left);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          v21 = *(struct tagRECT *)&Rect[24];
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(this, a2, &v21);
          SetWindowPos(
            a2,
            0LL,
            *(int *)&Rect[24],
            *(int *)&Rect[28],
            *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
            *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
            uFlags);
          return 1;
        }
        return v5;
      }
      *(_DWORD *)&Rect[36] = v18 + v17;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v12 - v15;
      *(_DWORD *)&Rect[28] = v12 - v15 - v17;
    }
    uFlags = 16405;
    goto LABEL_25;
  }
  return v5;
}
