/*
 * XREFs of ?SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_DATA@@W4MonitorChangeOptions@@@Z @ 0x180098FD0
 * Callers:
 *     ?SetApplicationMonitorSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@W4__MIDL___MIDL_itf_shpriv_core_0000_0017_0002@@@Z @ 0x18007C110 (-SetApplicationMonitorSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMo.c)
 *     _lambda_af154e0da4f5cefd6500f7ba4b7c8077_::operator() @ 0x180106AC8 (_lambda_af154e0da4f5cefd6500f7ba4b7c8077_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z @ 0x18016B444 (-IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveAp.c)
 *     ?IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18016B54C (-IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveApp::SetMonitorInternal(RTL_SRWLOCK *a1, struct IUnknown *a2, __int64 *a3, char a4)
{
  bool v8; // r14
  struct IUnknown *v9; // rsi
  PVOID Ptr; // rax
  __int64 result; // rax
  RTL_SRWLOCK *v12; // rcx
  int v13; // r14d
  void **GITSitePtr; // rbx
  bool IsReportingEnabled; // al
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  void *v17; // [rsp+38h] [rbp-38h] BYREF
  struct IUnknown *v18; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v19; // [rsp+48h] [rbp-28h] BYREF
  struct IUnknown *v20; // [rsp+50h] [rbp-20h] BYREF
  void *v21[3]; // [rsp+58h] [rbp-18h] BYREF

  v21[2] = (void *)-2LL;
  v8 = (a4 & 8) != 0;
  v9 = 0LL;
  v20 = 0LL;
  if ( (a4 & 8) != 0 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v20, &a1[67]);
    v9 = v20;
  }
  else
  {
    Ptr = a1[66].Ptr;
    if ( Ptr )
    {
      v9 = (struct IUnknown *)a1[66].Ptr;
      (*(void (__fastcall **)(struct IUnknown *))(*(_QWORD *)Ptr + 8LL))(v9);
      v20 = v9;
    }
  }
  result = SHIsSameObject(a2, v9);
  if ( !(_DWORD)result )
  {
    if ( (a4 & 1) == 0 || (result = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))a1->Ptr + 50))(a1), !(_BYTE)result) )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      (*((void (__fastcall **)(RTL_SRWLOCK *, struct IUnknown **))a1->Ptr + 58))(a1, &v19);
      v12 = a1 + 67;
      if ( !v8 )
        v12 = a1 + 66;
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(v12, a2);
      if ( (*((unsigned __int8 (__fastcall **)(RTL_SRWLOCK *))a1->Ptr + 50))(a1) && (a4 & 6) != 0 )
      {
        v13 = (unsigned __int8)(~a4 & 2) >> 1;
        v16 = 0LL;
        if ( a3 )
        {
          v16 = *a3;
        }
        else
        {
          v17 = 0LL;
          GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)&a1[-5], v21);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
          IAMPrivate_QueryObject(
            (struct IUnknown *)*GITSitePtr,
            (const struct _GUID *)&SID_ImmersiveApplicationManagerPriv,
            &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
            &v17);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v21);
          (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v17 + 112LL))(v17, &v16);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
        }
        IsReportingEnabled = CReportWindowVisibilityChange::IsReportingEnabled(
                               (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                               (struct IImmersiveMonitor *)a2,
                               0LL);
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD, _QWORD, _QWORD, int))a1->Ptr + 33))(
          a1,
          (unsigned int)IsReportingEnabled + 1,
          (unsigned int)v16,
          HIDWORD(v16),
          v13);
      }
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      (*((void (__fastcall **)(RTL_SRWLOCK *, struct IUnknown **))a1->Ptr + 58))(a1, &v18);
      if ( !(unsigned int)SHIsSameObject(v19, v18) )
      {
        LODWORD(v21[0]) = 17;
        v21[1] = 0LL;
        CImmersiveApp::_ScheduleApplicationNotifications(a1 - 10, (const struct APP_CHANGE_INFO *)v21, 1uLL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
  if ( v9 )
  {
    v20 = 0LL;
    return ((__int64 (__fastcall *)(struct IUnknown *))v9->Release)(v9);
  }
  return result;
}
