/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18005D0DC
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x18005D5F8 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180032390 (DPA_EnumCallback.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x180032680 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x1800326F0 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180052420 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180056370 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180056C10 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VCWRLObjectWit.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x18005B7F8 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180084010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x1800BC1F8 (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     DPA_InsertPtr @ 0x1800BCFC0 (DPA_InsertPtr.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800CC2B0 (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x18030FAB0 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        CImmersiveMonitorManager *this,
        const _DISPLAY_DEVICEW *const pAdapter,
        const wchar_t *pszDeviceID,
        bool fConnected)
{
  const wchar_t *v5; // rbx
  bool v8; // r15
  ORIENTATION_PREFERENCE dwOrientation; // r13d
  ImmersiveMonitorInfo *v10; // r14
  ImmersiveMonitorInfo *pMonitorInfo; // rsi
  bool v12; // bl
  __int64 v13; // rdx
  int cSmallestMonitorDimension; // ecx
  _DPA *m_hdpa; // rax
  int cp; // ecx
  unsigned int v17; // esi
  ImmersiveMonitorInfo *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rsi
  Microsoft::WRL::ComPtr<CImmersiveMonitor> *v21; // rax
  __int64 v22; // rdx
  IImmersiveMonitorInternal *v23; // rbx
  IObjectWithSite *v24; // rcx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  _BOOL8 v26; // rdx
  HRESULT (__fastcall *CreatePerMonitorComponents)(CImmersiveMonitor *, bool); // rax
  int PerMonitorComponents; // eax
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rax
  wchar_t *v34; // rax
  const wchar_t *v35; // r13
  unsigned int LastError; // eax
  __int64 *ptr; // rcx
  __int64 v38; // rax
  Microsoft::WRL::ComPtr<IObjectWithSite> spMonitorSite; // [rsp+40h] [rbp-C0h] BYREF
  ImmersiveMonitorInfo *pNewMonitorInfo; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spNewMonitor; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v42; // [rsp+58h] [rbp-A8h]
  CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *arg3; // [rsp+60h] [rbp-A0h] BYREF
  CImmersiveMonitorManager::FindMonitorData findData; // [rsp+68h] [rbp-98h] BYREF
  __int64 v45; // [rsp+80h] [rbp-80h]
  tagRECT rcMonitor; // [rsp+88h] [rbp-78h] BYREF
  _devicemodeW dm; // [rsp+A0h] [rbp-60h] BYREF

  v45 = -2LL;
  v5 = pszDeviceID;
  v42 = 0LL;
  if ( !pszDeviceID )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( pAdapter->DeviceName[v29] );
    v30 = -1LL;
    do
      ++v30;
    while ( pAdapter->DeviceKey[v30] );
    v31 = v30 + v29;
    if ( v30 + v29 < v29 || v31 + 1 < v31 )
      goto LABEL_50;
    v32 = v31 + 1;
    v33 = 2 * (v31 + 1);
    if ( !is_mul_ok(v31 + 1, 2uLL) )
      v33 = -1LL;
    v34 = (wchar_t *)operator new[](v33, &std::nothrow);
    v35 = v34;
    v42 = v34;
    if ( !v34 || (int)StringCchPrintfW(v34, v32, L"%s%s", pAdapter->DeviceName, pAdapter->DeviceKey) < 0 )
    {
LABEL_50:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      {
        LastError = GetLastError();
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_ReconcileMonitors_NoIdentity, LastError);
      }
      goto LABEL_16;
    }
    v5 = v35;
  }
  if ( !fConnected || (v8 = 1, (pAdapter->StateFlags & 4) == 0) )
    v8 = 0;
  dwOrientation = GetOrientationPreferences((ORIENTATION_PREFERENCES *)&pNewMonitorInfo, pAdapter->DeviceName)->Current;
  *(_QWORD *)&rcMonitor.left = 0LL;
  *(_QWORD *)&rcMonitor.right = 0LL;
  memset_0(&dm, 0, sizeof(dm));
  dm.dmSize = 220;
  if ( dwOrientation && EnumDisplaySettingsExW(pAdapter->DeviceName, 0xFFFFFFFF, &dm, 4u) )
  {
    rcMonitor.right = dm.dmPelsWidth;
    rcMonitor.bottom = dm.dmPelsHeight;
    OffsetRect(&rcMonitor, dm.dmPosition.x, dm.dmPosition.y);
  }
  v10 = 0LL;
  findData._pMonitorInfo = 0LL;
  findData._how = FMH_BYDEVICEID;
  findData._pFindData = v5;
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_FindMonitorCallback,
    &findData);
  pMonitorInfo = findData._pMonitorInfo;
  if ( findData._pMonitorInfo )
  {
    v10 = findData._pMonitorInfo;
    v12 = findData._pMonitorInfo->_fConnected;
    ImmersiveMonitorInfo::ReconcileMonitorConnection(findData._pMonitorInfo, fConnected, v8, &rcMonitor, dwOrientation);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded(this, pMonitorInfo);
    if ( v12 != fConnected )
    {
      ptr = (__int64 *)pMonitorInfo->_spMonitor.ptr_;
      v38 = *ptr;
      if ( fConnected )
      {
        LOBYTE(v13) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v38 + 248))(ptr, v13) >= 0 )
          ++this->_cConnectedStateChanges;
        else
          pMonitorInfo->_fConnected = 0;
      }
      else
      {
        (*(void (**)(void))(v38 + 256))();
      }
    }
  }
  else
  {
    m_hdpa = this->_dpaMonitorInfo.m_hdpa;
    if ( m_hdpa )
      cp = m_hdpa->cp;
    else
      cp = 0;
    v17 = cp + 1;
    v18 = (ImmersiveMonitorInfo *)operator new(0x258uLL, &std::nothrow);
    pNewMonitorInfo = v18;
    if ( v18 )
    {
      ImmersiveMonitorInfo::ImmersiveMonitorInfo(v18, v5, v17, v8, &rcMonitor, dwOrientation, fConnected);
      v20 = v19;
    }
    else
    {
      v20 = 0LL;
    }
    pNewMonitorInfo = (ImmersiveMonitorInfo *)v20;
    if ( !v20 )
      goto LABEL_16;
    arg3 = &this->_rgPendingNotifications;
    v21 = Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
            (Microsoft::WRL::ComPtr<CImmersiveMonitor> *)&spMonitorSite,
            &pNewMonitorInfo,
            &this->_dwTaskPoolContext,
            &arg3);
    v22 = (__int64)&v21->ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,1,0>;
    v23 = (IImmersiveMonitorInternal *)(v22 & ((unsigned __int128)-(__int128)(unsigned __int64)v21->ptr_ >> 64));
    spNewMonitor.ptr_ = v23;
    v21->ptr_ = 0LL;
    v24 = spMonitorSite.ptr_;
    if ( spMonitorSite.ptr_ )
    {
      spMonitorSite.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v24);
    }
    if ( v23 )
    {
      spMonitorSite.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&spMonitorSite);
      if ( v23->QueryInterface(v23, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&spMonitorSite.ptr_) >= 0 )
      {
        SetSite = spMonitorSite.ptr_->SetSite;
        if ( (char *)SetSite == (char *)CWRLObjectWithGITSite::SetSite )
          CWRLObjectWithGITSite::SetSite(
            (CWRLObjectWithGITSite *)spMonitorSite.ptr_,
            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
        else
          SetSite(spMonitorSite.ptr_, this);
        if ( !fConnected
          || ((LOBYTE(v26) = this->_fReadyToReceiveQueries,
               CreatePerMonitorComponents = (HRESULT (__fastcall *)(CImmersiveMonitor *, bool))v23->CreatePerMonitorComponents,
               CreatePerMonitorComponents != CImmersiveMonitor::CreatePerMonitorComponents)
            ? (PerMonitorComponents = CreatePerMonitorComponents((CImmersiveMonitor *)v23, v26))
            : (PerMonitorComponents = CImmersiveMonitor::CreatePerMonitorComponents((CImmersiveMonitor *)v23, v26)),
              PerMonitorComponents >= 0) )
        {
          if ( DPA_InsertPtr(this->_dpaMonitorInfo.m_hdpa, 0x7FFFFFFF, (void *)v20) != -1 )
          {
            v10 = (ImmersiveMonitorInfo *)v20;
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
              (Microsoft::WRL::ComPtr<IDCompositionVisual> *)(v20 + 16),
              (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spNewMonitor);
            v20 = 0LL;
            ++this->_cConnectedStateChanges;
          }
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&spMonitorSite);
    }
    if ( v20 )
      ImmersiveMonitorInfo::`scalar deleting destructor'((ImmersiveMonitorInfo *)v20, v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNewMonitor);
  }
  if ( v10 && v10->_fConnected )
  {
    ++this->_cConnectedMonitors;
    cSmallestMonitorDimension = v10->_rcMonitor.right - v10->_rcMonitor.left;
    if ( cSmallestMonitorDimension >= v10->_rcMonitor.bottom - v10->_rcMonitor.top )
      cSmallestMonitorDimension = v10->_rcMonitor.bottom - v10->_rcMonitor.top;
    if ( this->_cSmallestMonitorDimension < cSmallestMonitorDimension )
      cSmallestMonitorDimension = this->_cSmallestMonitorDimension;
    this->_cSmallestMonitorDimension = cSmallestMonitorDimension;
  }
LABEL_16:
  operator delete[](v42);
}
