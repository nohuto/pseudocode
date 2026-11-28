/*
 * XREFs of ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071AFC
 * Callers:
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071A3C (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800A95D0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x1800E8AB4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18012BA6C (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  _QWORD *i; // r11
  unsigned __int16 *v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // r11
  char v10; // bl
  int v11; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)a1);
  v4 = *(_QWORD *)(a1 + 160);
  v5 = *(_QWORD *)(a1 + 168);
LABEL_2:
  if ( v4 == v5 )
  {
    v10 = 0;
  }
  else
  {
    for ( i = *(_QWORD **)(v4 + 8); ; i = (_QWORD *)(v9 + 80) )
    {
      if ( i == *(_QWORD **)(v4 + 16) )
      {
        v4 += 32LL;
        goto LABEL_2;
      }
      v7 = (unsigned __int16 *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v7 = *(unsigned __int16 **)a2;
      v8 = i + 1;
      if ( i[4] >= 8uLL )
        v8 = (_QWORD *)*v8;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v8, i[3], v7, *(_QWORD *)(a2 + 16)) )
        break;
    }
    v10 = 1;
  }
  if ( v14 )
  {
    v11 = _Mtx_unlock(v13);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  return v10;
}
