/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180027700
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180027570 (-_Reallocate@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_QWORD *)a3 = *(_QWORD *)a1;
        *(_OWORD *)(a3 + 8) = *(_OWORD *)(a1 + 8);
      }
      a3 += 24LL;
      a1 += 24LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
