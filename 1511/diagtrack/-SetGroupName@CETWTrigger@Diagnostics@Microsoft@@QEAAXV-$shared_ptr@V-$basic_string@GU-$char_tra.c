/*
 * XREFs of ?SetGroupName@CETWTrigger@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x18002D880
 * Callers:
 *     ?UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18002D7B8 (-UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CETWTrigger::SetGroupName(__int64 a1, __int64 a2)
{
  __int128 v4; // rax
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( &v7 == (__int128 *)a2 )
  {
    v4 = v7;
  }
  else
  {
    *((_QWORD *)&v4 + 1) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)&v4 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v5 = *(std::_Ref_count_base **)(a1 + 384);
  *(_OWORD *)(a1 + 376) = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
