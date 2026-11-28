/*
 * XREFs of CAppTransitionTargetManager_CreateInstance @ 0x18001D478
 * Callers:
 *     ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18001EDA4 (-_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppTransitionTargetManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D6B8 (-InternalRelease@-$ComPtr@UIAppTransitionTargetManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAppTransitionTargetManager@@QEAA@XZ @ 0x18001DCDC (--0CAppTransitionTargetManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180271748 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 */

__int64 __fastcall CAppTransitionTargetManager_CreateInstance(IUnknown *punkSite, __int64 a2, _QWORD *a3)
{
  CAppTransitionTargetManager *v5; // rax
  CAppTransitionTargetManager *v6; // rbx
  HRESULT v7; // edi
  IUnknown *punk; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IAppTransitionTargetManager>::InternalRelease(&punk);
  punk = 0LL;
  v10 = 0LL;
  v5 = (CAppTransitionTargetManager *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CAppTransitionTargetManager::CAppTransitionTargetManager(v5);
    v7 = (**(__int64 (__fastcall ***)(CAppTransitionTargetManager *, GUID *, IUnknown **))v6)(
           v6,
           &GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343,
           &punk);
    (*(void (__fastcall **)(CAppTransitionTargetManager *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v7 >= 0 )
    {
      v7 = IUnknown_SetSite(punk, punkSite);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))punk->QueryInterface)(
               punk,
               &GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343,
               a3);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(&v10);
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IAppTransitionTargetManager>::InternalRelease(&punk);
  return (unsigned int)v7;
}
