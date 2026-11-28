/*
 * XREFs of std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271880
 * Callers:
 *     std::_Make_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271A44 (std--_Make_heap_TaihangCore--UDXENTRY_____ptr64___int64_TaihangCore--UDXENTRY__lambda_34669804b8.c)
 *     std::_Sort_heap_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271F28 (std--_Sort_heap_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int128 v8; // xmm0
  __int64 v9; // rcx

  v4 = 2 * a2 + 2;
  v5 = a2;
  while ( v4 < a3 )
  {
    if ( *(_DWORD *)(60 * v4 + a1) > *(_DWORD *)(60 * v4 + a1 - 60) )
      --v4;
    v6 = 60 * v4;
    v7 = 60 * a2;
    v8 = *(_OWORD *)(60 * v4 + a1);
    a2 = v4;
    v4 = 2 * v4 + 2;
    *(_OWORD *)(v7 + a1) = v8;
    *(_OWORD *)(v7 + a1 + 16) = *(_OWORD *)(v6 + a1 + 16);
    *(_OWORD *)(v7 + a1 + 32) = *(_OWORD *)(v6 + a1 + 32);
    *(_QWORD *)(v7 + a1 + 48) = *(_QWORD *)(v6 + a1 + 48);
    *(_DWORD *)(v7 + a1 + 56) = *(_DWORD *)(v6 + a1 + 56);
  }
  if ( v4 == a3 )
  {
    v9 = 60 * a2;
    a2 = a3 - 1;
    *(_OWORD *)(v9 + a1) = *(_OWORD *)(60 * a3 + a1 - 60);
    *(_OWORD *)(v9 + a1 + 16) = *(_OWORD *)(60 * a3 + a1 - 44);
    *(_OWORD *)(v9 + a1 + 32) = *(_OWORD *)(60 * a3 + a1 - 28);
    *(_QWORD *)(v9 + a1 + 48) = *(_QWORD *)(60 * a3 + a1 - 12);
    *(_DWORD *)(v9 + a1 + 56) = *(_DWORD *)(60 * a3 + a1 - 4);
  }
  return std::_Push_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
           a1,
           a2,
           v5);
}
