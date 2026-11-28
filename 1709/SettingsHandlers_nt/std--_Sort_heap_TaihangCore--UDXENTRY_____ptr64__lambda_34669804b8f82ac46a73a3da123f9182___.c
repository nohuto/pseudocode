/*
 * XREFs of std::_Sort_heap_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D708
 * Callers:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D568 (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 * Callees:
 *     std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D054 (std--_Adjust_heap_TaihangCore--UDXENTRY_____ptr64___int64_TaihangCore--UDXENTRY__lambda_34669804.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 result; // rax
  __int64 v5; // rdi

  v2 = a2 - a1;
  result = (unsigned __int64)(a2 - a1 + ((unsigned __int128)((a2 - a1) * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
  if ( (a2 - a1) / 60 > 1 )
  {
    v5 = a2 - 60;
    do
    {
      *(_OWORD *)v5 = *(_OWORD *)a1;
      *(_OWORD *)(v5 + 16) = *(_OWORD *)(a1 + 16);
      *(_OWORD *)(v5 + 32) = *(_OWORD *)(a1 + 32);
      *(_QWORD *)(v5 + 48) = *(_QWORD *)(a1 + 48);
      *(_DWORD *)(v5 + 56) = *(_DWORD *)(a1 + 56);
      std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
        a1,
        0LL,
        (v2 - 60) / 60);
      v5 -= 60LL;
      v2 = v5 - a1 + 60;
      result = (unsigned __int64)(v2 + ((unsigned __int128)(v2 * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
    }
    while ( v2 / 60 > 1 );
  }
  return result;
}
