/*
 * XREFs of ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802EF600
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802F7820 (-v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802EE134 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802EE380 (--1-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EE9A4 (-Destroy@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ @ 0x1802EFB84 (-StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EFC58 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802F6360 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802F6E50 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x1802F7104 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 *     ?_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z @ 0x1802F72F8 (-_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1803E7BE4 (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804B4950 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804B5118 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::ShowLauncherTipContextMenu(
        CLauncherTipContextMenu *this,
        Geometry::CPoint *pptLocation,
        bool a3)
{
  HRESULT v5; // edi
  signed int v6; // ebx
  char DebugInfo; // dl
  int right; // eax
  int v9; // ecx
  bool v10; // zf
  bool v11; // bl
  CImmersiveShellComponent::ISC_SERVICE *parray; // rdx
  HMENU__ *LockSemaphore; // rcx
  LANGID ThreadUILanguage_0; // ax
  int v15; // eax
  BOOL v16; // r15d
  CLauncherTipContextMenu *v17; // rcx
  signed int LastError; // eax
  IUnknown *OwningThread; // rcx
  IRealmActivationHistory *ptr; // rcx
  unsigned __int64 celem; // rdx
  unsigned __int64 i; // rsi
  CapabilityUtils::CapabilityDisplayData *v23; // rcx
  Geometry::CPoint pt; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IRealmActivationHistory> spRealActivationHistory; // [rsp+48h] [rbp-B8h] BYREF
  CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *> > srgRenderingData; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT rcAnchor; // [rsp+70h] [rbp-90h] BYREF
  CLauncherTelemetry::LauncherTipContextMenuShow showMenuActivity; // [rsp+80h] [rbp-80h] BYREF

  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &showMenuActivity,
    "LauncherTipContextMenuShow",
    a3);
  showMenuActivity.__vftable = (CLauncherTelemetry::LauncherTipContextMenuShow_vtbl *)CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuShow::StartActivity(&showMenuActivity);
  v5 = 0;
  v6 = CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)((char *)this - 64), pptLocation);
  if ( v6 >= 0 )
  {
    pt = 0LL;
    v6 = -2147467259;
    if ( pptLocation )
    {
      pt = *pptLocation;
    }
    else
    {
      rcAnchor = 0LL;
      CLauncherTipContextMenu::_GetWorkArea((CLauncherTipContextMenu *)((char *)this - 64), &rcAnchor);
      DebugInfo = (char)this->_csContextMenuDisplay.DebugInfo;
      right = rcAnchor.right;
      if ( !DebugInfo )
        right = rcAnchor.left;
      spRealActivationHistory.ptr_ = (IRealmActivationHistory *)__PAIR64__(rcAnchor.bottom, right);
      pt.y = rcAnchor.bottom - 1;
      pt.x = right + (DebugInfo != 0 ? -1 : 1);
    }
    if ( !SetForegroundWindow((HWND)this->_rgPublish._parray) )
      goto LABEL_34;
    if ( pptLocation )
    {
      if ( LOBYTE(this->_csContextMenuDisplay.DebugInfo) )
        v9 = pt.x - 5;
      else
        v9 = pt.x + 5;
      SetCursorPos(v9, pt.y - 5);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&this->_rgShutdownCommands._celem);
    v10 = !s_fAlreadyBeingShown;
    s_fAlreadyBeingShown = 1;
    v11 = v10;
    LeaveCriticalSection((LPCRITICAL_SECTION)&this->_rgShutdownCommands._celem);
    if ( v11 )
    {
      parray = this->_rgPublish._parray;
      LockSemaphore = (HMENU__ *)this->_csEnumeration.LockSemaphore;
      memset(&srgRenderingData, 0, sizeof(srgRenderingData));
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        LockSemaphore,
        (HWND__ *)parray,
        &pt,
        ICMO_USEDARKTHEME|ICMO_FORCEMOUSESTYLING,
        &srgRenderingData);
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      v15 = IsBiDiLocale(ThreadUILanguage_0);
      v16 = TrackPopupMenu(
              (HMENU)this->_csEnumeration.LockSemaphore,
              v15 != 0 ? 41258 : 8482,
              pt.x,
              pt.y,
              0,
              (HWND)this->_rgPublish._parray,
              0LL);
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(
        (HMENU__ *)this->_csEnumeration.LockSemaphore,
        (HWND__ *)this->_rgPublish._parray);
      if ( v16 <= 0 )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        v17 = (CLauncherTipContextMenu *)((char *)this - 64);
        if ( v16 < 4000 )
        {
          CLauncherTipContextMenu::_ExecuteCommand(v17, v16);
        }
        else
        {
          rcAnchor.left = pt.x;
          rcAnchor.bottom = pt.y;
          rcAnchor.right = pt.x + 1;
          rcAnchor.top = pt.y - 1;
          CLauncherTipContextMenu::_ExecuteShutdownCommand(v17, v16 - 4000, &rcAnchor);
        }
        v6 = 0;
      }
      if ( v16 <= 0 && GetForegroundWindow() == (HWND)this->_rgPublish._parray )
      {
        OwningThread = (IUnknown *)this[-1]._csContextMenuDisplay.OwningThread;
        spRealActivationHistory.ptr_ = 0LL;
        if ( IUnknown_QueryService(
               OwningThread,
               &IID_IRealmActivationHistory,
               &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
               (void **)&spRealActivationHistory.ptr_) >= 0 )
          spRealActivationHistory.ptr_->SetActiveApp(spRealActivationHistory.ptr_, IAR_CURRENT);
        ptr = spRealActivationHistory.ptr_;
        if ( spRealActivationHistory.ptr_ )
        {
          spRealActivationHistory.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&this->_rgShutdownCommands._celem);
      s_fAlreadyBeingShown = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->_rgShutdownCommands._celem);
      celem = srgRenderingData._celem;
      for ( i = 0LL; i < celem; ++i )
      {
        v23 = (CapabilityUtils::CapabilityDisplayData *)srgRenderingData._parray[i];
        if ( v23 )
        {
          CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v23, celem);
          celem = srgRenderingData._celem;
        }
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&srgRenderingData);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&srgRenderingData);
    }
    else
    {
      v6 = 0;
    }
  }
  if ( v6 != -2147483638 )
LABEL_34:
    v5 = v6;
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &showMenuActivity,
    v5);
  showMenuActivity.__vftable = (CLauncherTelemetry::LauncherTipContextMenuShow_vtbl *)CLauncherTelemetry::LauncherTipContextMenuShow::`vftable';
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&showMenuActivity);
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&showMenuActivity);
  return (unsigned int)v6;
}
