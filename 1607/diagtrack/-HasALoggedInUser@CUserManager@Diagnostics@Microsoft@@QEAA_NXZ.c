/*
 * XREFs of ?HasALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180099F74
 * Callers:
 *     ?ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18000B9A4 (-ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CUserManager::HasALoggedInUser(Microsoft::Diagnostics::CUserManager *this)
{
  unsigned int v2; // eax
  __int64 v3; // rax
  char v4; // di
  Microsoft::Diagnostics::CUserManager *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v6 = this;
  v2 = _Mtx_lock(this);
  std::_Check_C_return(v2);
  v3 = *((_QWORD *)this + 20);
  v4 = 1;
  v7 = 1;
  while ( v3 != *((_QWORD *)this + 21) )
  {
    if ( *(_QWORD *)(v3 + 8) != *(_QWORD *)(v3 + 16) )
      goto LABEL_6;
    v3 += 32LL;
  }
  v4 = 0;
LABEL_6:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
  return v4;
}
