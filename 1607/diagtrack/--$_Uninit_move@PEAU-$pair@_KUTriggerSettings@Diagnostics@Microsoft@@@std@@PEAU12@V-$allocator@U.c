/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B7ABC
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD448 (-_Reallocate@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pa.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = *a1;
        a3[1] = a1[1];
      }
      a3 += 2;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
