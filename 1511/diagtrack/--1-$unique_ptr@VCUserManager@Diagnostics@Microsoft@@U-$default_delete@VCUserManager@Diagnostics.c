/*
 * XREFs of ??1?$unique_ptr@VCUserManager@Diagnostics@Microsoft@@U?$default_delete@VCUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B7624
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800B84D0 (-_Destroy@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CUserManager>::~unique_ptr<Microsoft::Diagnostics::CUserManager>(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 40);
    if ( v2 )
    {
      std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Destroy(a1, v2, *(_QWORD *)(v1 + 48));
      operator delete(*(void **)(v1 + 40));
      *(_QWORD *)(v1 + 40) = 0LL;
      *(_QWORD *)(v1 + 48) = 0LL;
      *(_QWORD *)(v1 + 56) = 0LL;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)v1);
    operator delete((void *)v1);
  }
}
