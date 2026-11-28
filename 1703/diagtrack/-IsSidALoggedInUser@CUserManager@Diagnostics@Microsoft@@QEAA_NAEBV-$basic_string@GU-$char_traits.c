/*
 * XREFs of ?IsSidALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180040504
 * Callers:
 *     ?HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F9BC (-HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180040CC0 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18012FF84 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScen.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CUserManager::IsSidALoggedInUser(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  char v5; // di
  _QWORD *i; // rax
  _WORD *v7; // r9
  _WORD *v8; // rdx
  __int64 v9; // r10
  int v10; // ecx
  int v11; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)a1);
  v4 = *(_QWORD *)(a1 + 160);
  v5 = 1;
  while ( v4 != *(_QWORD *)(a1 + 168) )
  {
    for ( i = *(_QWORD **)(v4 + 8); i != *(_QWORD **)(v4 + 16); i += 10 )
    {
      if ( *(_QWORD *)(a2 + 24) < 8uLL )
        v7 = (_WORD *)a2;
      else
        v7 = *(_WORD **)a2;
      if ( i[4] < 8uLL )
        v8 = i + 1;
      else
        v8 = (_WORD *)i[1];
      v9 = i[3];
      if ( v9 == *(_QWORD *)(a2 + 16) )
      {
        if ( v9 )
        {
          while ( *v8 == *v7 )
          {
            ++v8;
            ++v7;
            if ( !--v9 )
              goto LABEL_14;
          }
          v10 = *v8 < *v7 ? -1 : 1;
        }
        else
        {
LABEL_14:
          v10 = 0;
        }
        if ( !v10 )
          goto LABEL_16;
      }
    }
    v4 += 32LL;
  }
  v5 = 0;
LABEL_16:
  if ( v14 )
  {
    v11 = _Mtx_unlock(v13);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  return v5;
}
