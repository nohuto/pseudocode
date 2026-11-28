/*
 * XREFs of _lambda_e426a903753527d124a5c763b8b7e7b5_::operator() @ 0x1800B8E00
 * Callers:
 *     ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N2@Z @ 0x1800BB210 (-ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??$_Rotate@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00Urandom_access_iterator_tag@0@@Z @ 0x1800B7660 (--$_Rotate@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@YAPEAU-$pair@_KUTrig.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800B882C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@U-$pair@_KUTrig.c)
 *     ?_Reserve@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD6F0 (-_Reserve@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@.c)
 */

_QWORD *__fastcall lambda_e426a903753527d124a5c763b8b7e7b5_::operator()(__int64 a1)
{
  _BYTE *v1; // rax
  __int64 v3; // rcx
  __int64 *v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *i; // rax
  unsigned __int64 v9; // rdi
  __m256i *v10; // rax
  unsigned __int64 v11; // rdi
  char *v12; // r8
  __int64 *v13; // rcx
  __int64 *v14; // rdx
  __int128 v16; // [rsp+20h] [rbp-40h]
  __m256i v17; // [rsp+38h] [rbp-28h]

  v1 = *(_BYTE **)a1;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *v1 )
    v4 = (__int64 *)(v3 + 472);
  else
    v4 = (__int64 *)(v3 + 440);
  v5 = std::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::operator[](
         v4,
         *(_QWORD **)(a1 + 16));
  v6 = *(_QWORD **)(v5 + 8);
  v7 = **(_QWORD **)(a1 + 24);
  for ( i = *(_QWORD **)v5; i != v6 && *i != v7; i += 4 )
    ;
  if ( i == v6 )
  {
    v9 = (unsigned __int64)v6 - *(_QWORD *)v5;
    *((_QWORD *)&v16 + 1) = 0xFFFFLL;
    *(double *)&v16 = DOUBLE_N1_0;
    *(_OWORD *)&v17.m256i_u64[1] = v16;
    v17.m256i_i64[0] = v7;
    v17.m256i_i64[3] = 0LL;
    if ( v6 == *(_QWORD **)(v5 + 16) )
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reserve(v5);
    v10 = *(__m256i **)(v5 + 8);
    if ( v10 )
      *v10 = v17;
    *(_QWORD *)(v5 + 8) += 32LL;
    v11 = v9 & 0xFFFFFFFFFFFFFFE0uLL;
    v12 = *(char **)(v5 + 8);
    v13 = (__int64 *)(v11 + *(_QWORD *)v5);
    v14 = (__int64 *)(v12 - 32);
    if ( v13 != (__int64 *)(v12 - 32) && v14 != (__int64 *)v12 )
      std::_Rotate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *>(v13, v14, v12);
    i = (_QWORD *)(v11 + *(_QWORD *)v5);
  }
  return i + 1;
}
