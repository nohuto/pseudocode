/*
 * XREFs of ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x180019698
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x1800282B0 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18002AC60 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x18002AD08 (--0CSyncIntegrationManager@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager>()
{
  CSyncIntegrationManager *v0; // rbx
  CSyncIntegrationManager *v1; // rax
  int v2; // esi

  qword_18070A8D0 = 0LL;
  v0 = 0LL;
  v1 = (CSyncIntegrationManager *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v1 )
  {
    v0 = CSyncIntegrationManager::CSyncIntegrationManager(v1);
    v2 = CSyncIntegrationManager::RuntimeClassInitialize(v0);
    if ( v2 >= 0 )
    {
      if ( v0 )
        (*(void (__fastcall **)(CSyncIntegrationManager *))(*(_QWORD *)v0 + 8LL))(v0);
      qword_18070A8D0 = (__int64)v0;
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
