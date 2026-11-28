/*
 * XREFs of ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1804019E0
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180404460 (-v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18040070C (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_18040070C.c)
 *     ??1?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180400984 (--1-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x180400EEC (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180401064 (-Destroy@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ @ 0x180401ED0 (-StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180401F94 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1804030F0 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180403BB4 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x180403E48 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 *     ?_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z @ 0x18040403C (-_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18057DAF8 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18057E2F8 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::ShowLauncherTipContextMenu(
        CLauncherTipContextMenu *this,
        struct tagPOINT *a2)
{
  unsigned int v4; // edi
  signed int v5; // ebx
  char v6; // dl
  LONG right; // eax
  int v8; // ecx
  bool v9; // zf
  bool v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  LANGID ThreadUILanguage_0; // ax
  int v14; // eax
  BOOL v15; // r15d
  HWND v16; // r8
  CLauncherTipContextMenu *v17; // rcx
  signed int LastError; // eax
  unsigned __int64 v19; // rdx
  unsigned __int64 i; // rsi
  CapabilityUtils::CapabilityDisplayData *v21; // rcx
  int x[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  __int64 hData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v26[2]; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  struct tagRECT v29; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v30[40]; // [rsp+80h] [rbp-80h] BYREF

  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"LauncherTipContextMenuShow");
  v30[0] = &CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuShow::StartActivity((CLauncherTelemetry::LauncherTipContextMenuShow *)v30);
  v4 = 0;
  v5 = CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)((char *)this - 64), a2);
  if ( v5 >= 0 )
  {
    *(_QWORD *)x = 0LL;
    v5 = -2147467259;
    if ( a2 )
    {
      x[0] = a2->x;
      x[1] = a2->y;
    }
    else
    {
      v29 = 0LL;
      CLauncherTipContextMenu::_GetWorkArea((CLauncherTipContextMenu *)((char *)this - 64), &v29);
      v6 = *((_BYTE *)this + 248);
      right = v29.right;
      if ( !v6 )
        right = v29.left;
      ppvOut = (void *)__PAIR64__(v29.bottom, right);
      x[1] = v29.bottom - 1;
      x[0] = right + (v6 != 0 ? -1 : 1);
    }
    if ( !SetForegroundWindow(*((HWND *)this + 4)) )
      goto LABEL_33;
    if ( a2 )
    {
      if ( *((_BYTE *)this + 248) )
        v8 = x[0] - 5;
      else
        v8 = x[0] + 5;
      SetCursorPos(v8, x[1] - 5);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
    v9 = byte_180788E48 == 0;
    byte_180788E48 = 1;
    v10 = v9;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
    if ( v10 )
    {
      v11 = *((_QWORD *)this + 4);
      v12 = *((_QWORD *)this + 29);
      hData = 0LL;
      *(_QWORD *)v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(v12, v11, (int)x, 12, &hData);
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      v14 = IsBiDiLocale(ThreadUILanguage_0);
      v15 = TrackPopupMenu(
              *((HMENU *)this + 29),
              (v14 != 0 ? 0x8008 : 0) | 0x2122,
              x[0],
              x[1],
              0,
              *((HWND *)this + 4),
              0LL);
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(*((HMENU *)this + 29), *((HMENU *)this + 4), v16);
      if ( v15 <= 0 )
      {
        LastError = GetLastError();
        v5 = LastError;
        if ( LastError > 0 )
          v5 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        v17 = (CLauncherTipContextMenu *)((char *)this - 64);
        if ( v15 < 4000 )
        {
          CLauncherTipContextMenu::_ExecuteCommand(v17, v15);
        }
        else
        {
          v29.left = x[0];
          v29.bottom = x[1];
          v29.right = x[0] + 1;
          v29.top = x[1] - 1;
          CLauncherTipContextMenu::_ExecuteShutdownCommand(v17, v15 - 4000, &v29);
        }
        v5 = 0;
      }
      if ( v15 <= 0 && GetForegroundWindow() == *((HWND *)this + 4) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 7),
               &IID_IRealmActivationHistory,
               &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
               &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0xFFFFLL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
      byte_180788E48 = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
      v19 = *(_QWORD *)v26;
      for ( i = 0LL; i < v19; ++i )
      {
        v21 = *(CapabilityUtils::CapabilityDisplayData **)(hData + 8 * i);
        if ( v21 )
        {
          CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v21);
          v19 = *(_QWORD *)v26;
        }
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&hData);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&hData);
    }
    else
    {
      v5 = 0;
    }
  }
  if ( v5 != -2147483638 )
LABEL_33:
    v4 = v5;
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v30, v4);
  v30[0] = &CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v30);
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v30);
  return (unsigned int)v5;
}
