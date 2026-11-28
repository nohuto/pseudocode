/*
 * XREFs of ?GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180040158
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAJ@Z @ 0x18003E108 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ?TryImpersonateFromRpc@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088890 (-TryImpersonateFromRpc@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioIns.c)
 *     ?TryImpersonateFromTriggers@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088998 (-TryImpersonateFromTriggers@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenar.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18012FF84 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScen.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUserManager::GetUserContextForSid(__int64 a1, __int64 a2)
{
  __int64 i; // r8
  _QWORD *j; // rax
  _WORD *v6; // r9
  _WORD *v7; // rdx
  __int64 v8; // r10
  int v9; // ecx
  __int64 v10; // rbx
  int v11; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)a1);
  for ( i = *(_QWORD *)(a1 + 160); i != *(_QWORD *)(a1 + 168); i += 32LL )
  {
    for ( j = *(_QWORD **)(i + 8); j != *(_QWORD **)(i + 16); j += 10 )
    {
      if ( *(_QWORD *)(a2 + 24) < 8uLL )
        v6 = (_WORD *)a2;
      else
        v6 = *(_WORD **)a2;
      if ( j[4] < 8uLL )
        v7 = j + 1;
      else
        v7 = (_WORD *)j[1];
      v8 = j[3];
      if ( v8 == *(_QWORD *)(a2 + 16) )
      {
        if ( v8 )
        {
          while ( *v7 == *v6 )
          {
            ++v7;
            ++v6;
            if ( !--v8 )
              goto LABEL_13;
          }
          v9 = *v7 < *v6 ? -1 : 1;
        }
        else
        {
LABEL_13:
          v9 = 0;
        }
        if ( !v9 )
        {
          v10 = *j;
          goto LABEL_16;
        }
      }
    }
  }
  v10 = -1LL;
LABEL_16:
  if ( v14 )
  {
    v11 = _Mtx_unlock(v13);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  return v10;
}
