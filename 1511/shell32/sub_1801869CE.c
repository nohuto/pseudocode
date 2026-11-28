/*
 * XREFs of sub_1801869CE @ 0x1801869CE
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 */

__int64 __fastcall sub_1801869CE(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return ATL::CComPtr<ITipAutoCompleteClient>::Release(*(__int64 **)(a2 + 96));
  }
  return result;
}
