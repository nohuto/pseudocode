/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_50ef72cf3838dd014ba658810fbd85fd___ @ 0x1801454F4
 * Callers:
 *     ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180147220 (-RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z.c)
 * Callees:
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 **__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_50ef72cf3838dd014ba658810fbd85fd___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 *i; // rsi
  __int64 *j; // r14
  __int64 *v9; // rcx
  __int64 **result; // rax

  for ( i = a2; i != a3; i += 2 )
  {
    if ( *(_QWORD *)(*i + 40) == *a4 )
      break;
  }
  if ( i != a3 )
  {
    for ( j = i + 2; j != a3; j += 2 )
    {
      if ( *(_QWORD *)(*j + 40) != *a4 )
      {
        v9 = i;
        i += 2;
        std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v9, j);
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
