/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180075EA0
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800761FC (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180072910 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180073990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x1800741B4 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009B720 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_18009B720.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x180170B80 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x180170BF4 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x180195FCC (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     DPA_InsertPtr @ 0x18019E5A0 (DPA_InsertPtr.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1801A353C (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x18041CAE0 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        struct IUnknown *this,
        const struct _DISPLAY_DEVICEW *const a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 v8; // r8
  bool v9; // r15
  unsigned int v10; // r13d
  ImmersiveMonitorInfo *v11; // r14
  ImmersiveMonitorInfo *v12; // rsi
  char v13; // bl
  __int64 v14; // rdx
  int v15; // ecx
  IUnknown_vtbl *v16; // rax
  int QueryInterface; // ecx
  unsigned int v18; // esi
  ImmersiveMonitorInfo *v19; // rax
  ImmersiveMonitorInfo *v20; // rsi
  _QWORD *v21; // rax
  unsigned int v22; // edx
  CImmersiveMonitor *v23; // rbx
  __int64 (__fastcall *v24)(RTL_SRWLOCK *, struct IUnknown *); // rax
  __int64 v25; // rdx
  __int64 (__fastcall *v26)(CImmersiveMonitor *, char); // rax
  int PerMonitorComponents; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rax
  unsigned __int16 *v33; // rax
  const unsigned __int16 *v34; // r13
  DWORD LastError; // eax
  __int64 *v36; // rcx
  __int64 v37; // rax
  CWRLObjectWithGITSite *v38; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v39; // [rsp+48h] [rbp-B8h] BYREF
  ImmersiveMonitorInfo *v40; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v41; // [rsp+58h] [rbp-A8h]
  ImmersiveMonitorInfo *pData; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  tagRECT rc; // [rsp+80h] [rbp-80h] BYREF
  DEVMODEW DevMode; // [rsp+90h] [rbp-70h] BYREF

  v45 = -2LL;
  v41 = 0LL;
  v8 = -1LL;
  if ( !a3 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( a2->DeviceName[v28] );
    v29 = -1LL;
    do
      ++v29;
    while ( a2->DeviceKey[v29] );
    v30 = v29 + v28;
    if ( v29 + v28 < v28 )
      goto LABEL_52;
    v31 = v30 + 1;
    if ( v30 + 1 < v30 )
      goto LABEL_52;
    v32 = 2 * v31;
    if ( !is_mul_ok(v31, 2uLL) )
      v32 = -1LL;
    v33 = (unsigned __int16 *)operator new[](v32, (const struct std::nothrow_t *)&std::nothrow);
    v34 = v33;
    v41 = v33;
    if ( !v33 || (int)StringCchPrintfW(v33, v31, L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
LABEL_52:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) != 0 )
      {
        LastError = GetLastError();
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_ReconcileMonitors_NoIdentity, LastError);
      }
      goto LABEL_16;
    }
    a3 = v34;
  }
  if ( !a4 || (v9 = 1, (a2->StateFlags & 4) == 0) )
    v9 = 0;
  v10 = *(_DWORD *)GetOrientationPreferences(&v40, a2->DeviceName, v8);
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( v10 && EnumDisplaySettingsExW(a2->DeviceName, 0xFFFFFFFF, &DevMode, 4u) )
  {
    rc.right = DevMode.dmPelsWidth;
    rc.bottom = DevMode.dmPelsHeight;
    OffsetRect(&rc, DevMode.dmPosition.x, DevMode.dmPosition.y);
  }
  v11 = 0LL;
  pData = 0LL;
  v43 = 3;
  v44 = a3;
  DPA_EnumCallback((HDPA)this[25].__vftable, CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
  v12 = pData;
  if ( pData )
  {
    v11 = pData;
    v13 = *((_BYTE *)pData + 33);
    ImmersiveMonitorInfo::ReconcileMonitorConnection(pData, a4, v9, &rc, v10);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded((CImmersiveMonitorManager *)this, v12);
    if ( v13 != a4 )
    {
      v36 = (__int64 *)*((_QWORD *)v12 + 2);
      v37 = *v36;
      if ( a4 )
      {
        LOBYTE(v14) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v37 + 248))(v36, v14) >= 0 )
          ++LODWORD(this[43].__vftable);
        else
          *((_BYTE *)v12 + 33) = 0;
      }
      else
      {
        (*(void (**)(void))(v37 + 256))();
      }
    }
  }
  else
  {
    v16 = this[25].__vftable;
    if ( v16 )
      QueryInterface = (int)v16->QueryInterface;
    else
      QueryInterface = 0;
    v18 = QueryInterface + 1;
    v19 = (ImmersiveMonitorInfo *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
    v40 = v19;
    if ( v19 )
      v20 = ImmersiveMonitorInfo::ImmersiveMonitorInfo(v19, a3, v18, v9, &rc, v10, a4);
    else
      v20 = 0LL;
    v40 = v20;
    if ( !v20 )
      goto LABEL_16;
    v39 = this + 38;
    v21 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      &v38,
                      &v40,
                      &this[31],
                      &v39);
    if ( *v21 )
      v23 = (CImmersiveMonitor *)(*v21 + 56LL);
    else
      v23 = 0LL;
    v39 = (struct IUnknown *)v23;
    *v21 = 0LL;
    if ( v38 )
    {
      v38 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    }
    if ( v23 )
    {
      v38 = 0LL;
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((__int64 *)&v38);
      if ( (**(int (__fastcall ***)(CImmersiveMonitor *, GUID *, CWRLObjectWithGITSite **))v23)(
             v23,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v38) >= 0 )
      {
        v24 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IUnknown *))(*(_QWORD *)v38 + 24LL);
        if ( v24 == CWRLObjectWithGITSite::SetSite )
          CWRLObjectWithGITSite::SetSite((RTL_SRWLOCK *)v38, this);
        else
          v24((RTL_SRWLOCK *)v38, this);
        if ( !a4
          || ((LOBYTE(v25) = this[42].__vftable,
               v26 = *(__int64 (__fastcall **)(CImmersiveMonitor *, char))(*(_QWORD *)v23 + 248LL),
               v26 != CImmersiveMonitor::CreatePerMonitorComponents)
            ? (PerMonitorComponents = v26(v23, v25))
            : (PerMonitorComponents = CImmersiveMonitor::CreatePerMonitorComponents(v23, v25)),
              PerMonitorComponents >= 0) )
        {
          if ( DPA_InsertPtr((HDPA)this[25].__vftable, 0x7FFFFFFF, v20) != -1 )
          {
            v11 = v20;
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((char *)v20 + 16, &v39);
            v20 = 0LL;
            ++LODWORD(this[43].__vftable);
          }
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((__int64 *)&v38);
    }
    if ( v20 )
      ImmersiveMonitorInfo::`scalar deleting destructor'(v20, v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  }
  if ( v11 && *((_BYTE *)v11 + 33) )
  {
    ++HIDWORD(this[42].__vftable);
    v15 = *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13);
    if ( *((_DWORD *)v11 + 14) - *((_DWORD *)v11 + 12) < v15 )
      v15 = *((_DWORD *)v11 + 14) - *((_DWORD *)v11 + 12);
    if ( SLODWORD(this[28].__vftable) < v15 )
      v15 = (int)this[28].__vftable;
    LODWORD(this[28].__vftable) = v15;
  }
LABEL_16:
  operator delete[](v41);
}
