/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1803E76F8
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1803E76AC (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1803E7244 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x1803E754C (-_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2)
{
  __int64 v4; // rbx
  char v5; // di
  UINT uFlags; // r14d
  HWND v7; // rdx
  struct tagRECT v9; // [rsp+40h] [rbp-40h] BYREF
  _QWORD Parameter[3]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 10) + 48 * a2;
  v5 = 0;
  if ( GetWindowLongW(*(HWND *)v4, -16) == *(_DWORD *)(v4 + 40) && GetWindowRect(*(HWND *)v4, &Rect) )
  {
    if ( Rect.bottom < *(_DWORD *)(v4 + 20) )
      Rect.bottom = *(_DWORD *)(v4 + 36);
    if ( EqualRect((const RECT *)(v4 + 24), &Rect) )
    {
      uFlags = 16404;
      if ( (*(_DWORD *)(v4 + 40) & 0x40000) == 0 )
        uFlags = 16405;
      if ( (unsigned int)IsShellFrameWindow(*(_QWORD *)v4) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        *(_QWORD *)&v9.left = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9.left);
        if ( (int)QueryWindowService(
                    *(_QWORD *)v4,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &v9) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)&v9.left + 24LL))(
            *(_QWORD *)&v9.left,
            v4 + 24,
            v4 + 8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9.left);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      v7 = *(HWND *)v4;
      v9 = *(struct tagRECT *)(v4 + 8);
      CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(this, v7, &v9);
      SetWindowPos(
        *(HWND *)v4,
        0LL,
        *(_DWORD *)(v4 + 8),
        *(_DWORD *)(v4 + 12),
        *(_DWORD *)(v4 + 16) - *(_DWORD *)(v4 + 8),
        *(_DWORD *)(v4 + 20) - *(_DWORD *)(v4 + 12),
        uFlags);
      v5 = 1;
    }
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    (_QWORD *)this + 10,
    a2);
  return v5;
}
