/*
 * XREFs of ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18001144C
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x18000EC10 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x1800103E4 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x180010484 (--0CSyncIntegrationManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>()
{
  CSyncIntegrationManager *v0; // rax
  CSyncIntegrationManager *v1; // rbx
  int v2; // edi

  qword_1805F1E30 = 0LL;
  v0 = (CSyncIntegrationManager *)operator new(0xC0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v0 )
  {
    v1 = CSyncIntegrationManager::CSyncIntegrationManager(v0);
    v2 = CSyncIntegrationManager::RuntimeClassInitialize(v1);
    if ( v2 >= 0 )
    {
      if ( v1 )
        (*(void (__fastcall **)(CSyncIntegrationManager *))(*(_QWORD *)v1 + 8LL))(v1);
      qword_1805F1E30 = (__int64)v1;
      v2 = 0;
    }
    if ( v1 )
      (*(void (__fastcall **)(CSyncIntegrationManager *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
