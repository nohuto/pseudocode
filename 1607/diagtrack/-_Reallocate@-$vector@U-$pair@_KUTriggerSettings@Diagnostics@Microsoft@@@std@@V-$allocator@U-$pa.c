/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD448
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD6F0 (-_Reserve@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B7ABC (--$_Uninit_move@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V-$allocator@U.c)
 */

void __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate(
        char **a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // r14
  signed __int64 v6; // rbx
  char *v7; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x20uLL);
  v5 = v4;
  v7 = v4;
  try
  {
    std::_Uninit_move<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v7, a2, 0x20uLL);
    throw;
  }
  v6 = a1[1] - *a1;
  if ( *a1 )
    std::_Deallocate(*a1, (a1[2] - *a1) >> 5, 0x20uLL);
  a1[2] = &v5[32 * a2];
  a1[1] = &v5[v6 & 0xFFFFFFFFFFFFFFE0uLL];
  *a1 = v5;
}
