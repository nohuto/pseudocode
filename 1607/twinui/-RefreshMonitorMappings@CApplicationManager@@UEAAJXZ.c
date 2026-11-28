/*
 * XREFs of ?RefreshMonitorMappings@CApplicationManager@@UEAAJXZ @ 0x180290D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A5AC (-_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z @ 0x18016B444 (-IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveAp.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_040c5264cfde888b59927d935a6bda9c_::operator() @ 0x18028D4F0 (_lambda_040c5264cfde888b59927d935a6bda9c_--operator().c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationManager::RefreshMonitorMappings(CApplicationManager *this)
{
  void **GITSitePtr; // rbx
  HRESULT v3; // r14d
  int v4; // edi
  __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int64 i; // rbx
  HWND v8; // rdx
  unsigned int j; // edi
  __int64 v10; // rbx
  char IsReportingEnabled; // al
  __int64 v12; // rcx
  __int64 v14[2]; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+30h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+88h] [rbp+38h] BYREF
  void *v19; // [rsp+90h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+48h] BYREF

  v14[1] = -2LL;
  ppvOut = 0LL;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CApplicationManager *)((char *)this - 80), (void **)&v18);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&ppvOut);
  v3 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         (const GUID *const)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  if ( v3 >= 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v4 = *((_DWORD *)this + 158);
    v14[0] = *((_QWORD *)this + 47);
    v5 = v14[0];
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v14);
    v15 = v4;
    v16 = v5;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v6 = *((_QWORD *)this + 57);
    for ( i = 0LL; i < v6; ++i )
    {
      if ( !lambda_040c5264cfde888b59927d935a6bda9c_::operator()(&v15, *(_QWORD *)(*((_QWORD *)this + 56) + 8 * i)) )
        break;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    CApplicationManager::_IWMFromWindow(
      (CApplicationManager *)((char *)this - 120),
      v8,
      &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee,
      &v19);
    if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 47) + 32LL))(*((_QWORD *)this + 47), &v17) >= 0 )
    {
      for ( j = 0; j < v17; ++j )
      {
        v18 = 0LL;
        v10 = *((_QWORD *)this + 47);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct IImmersiveMonitor **))(*(_QWORD *)v10 + 40LL))(v10, j, &v18) >= 0 )
        {
          IsReportingEnabled = CReportWindowVisibilityChange::IsReportingEnabled(
                                 (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                                 v18,
                                 0LL);
          (*(void (__fastcall **)(void *, _QWORD, _QWORD, struct IImmersiveMonitor *))(*(_QWORD *)v19 + 24LL))(
            v19,
            (unsigned int)(IsReportingEnabled != 0) + 1,
            *((unsigned int *)this + 158),
            v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
    }
    v12 = *((_QWORD *)this + 44);
    if ( v12 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v12 + 40LL))(v12, ppvOut);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
