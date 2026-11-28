/*
 * XREFs of ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x180085560
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x1800854C0 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x180031D34 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x180031DDC (--0CSyncIntegrationManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager>()
{
  CSyncIntegrationManager *v0; // rbx
  CSyncIntegrationManager *v1; // rax
  int v2; // edi

  qword_1806BD6B0 = 0LL;
  v0 = 0LL;
  v1 = (CSyncIntegrationManager *)operator new(0xB0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v1 )
  {
    v0 = CSyncIntegrationManager::CSyncIntegrationManager(v1);
    v2 = CSyncIntegrationManager::RuntimeClassInitialize(v0);
    if ( v2 >= 0 )
    {
      if ( v0 )
        (*(void (__fastcall **)(CSyncIntegrationManager *))(*(_QWORD *)v0 + 8LL))(v0);
      qword_1806BD6B0 = (__int64)v0;
      v2 = 0;
    }
  }
  else
  {
    v2 = -2147024882;
  }
  if ( v0 )
    (*(void (__fastcall **)(CSyncIntegrationManager *))(*(_QWORD *)v0 + 16LL))(v0);
  return (unsigned int)v2;
}
