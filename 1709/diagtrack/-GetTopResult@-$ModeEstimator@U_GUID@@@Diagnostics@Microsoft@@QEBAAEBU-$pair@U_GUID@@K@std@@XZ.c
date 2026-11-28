/*
 * XREFs of ?GetTopResult@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU?$pair@U_GUID@@K@std@@XZ @ 0x1801239B4
 * Callers:
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012560C (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // r8

  result = *(_QWORD *)(a1 + 16);
  if ( result != *(_QWORD *)(a1 + 24) )
  {
    for ( i = result + 20; i != *(_QWORD *)(a1 + 24); i += 20LL )
    {
      if ( *(_DWORD *)(result + 16) < *(_DWORD *)(i + 16) )
        result = i;
    }
  }
  return result;
}
