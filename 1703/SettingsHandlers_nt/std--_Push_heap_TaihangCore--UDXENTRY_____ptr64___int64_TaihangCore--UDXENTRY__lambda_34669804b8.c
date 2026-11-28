/*
 * XREFs of std::_Push_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271CC8
 * Callers:
 *     std::_Adjust_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271880 (std--_Adjust_heap_TaihangCore--UDXENTRY_____ptr64___int64_TaihangCore--UDXENTRY__lambda_34669804.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Push_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r11
  __int64 i; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax

  v4 = a2;
  for ( i = a2 - 1; ; i = v9 - 1 )
  {
    v9 = i / 2;
    if ( a3 >= v4 )
      break;
    v7 = 60 * v9;
    if ( *(_DWORD *)(60 * v9 + a1) <= *(_DWORD *)a4 )
      break;
    v8 = 60 * v4;
    v4 = v9;
    *(_OWORD *)(v8 + a1) = *(_OWORD *)(v7 + a1);
    *(_OWORD *)(v8 + a1 + 16) = *(_OWORD *)(v7 + a1 + 16);
    *(_OWORD *)(v8 + a1 + 32) = *(_OWORD *)(v7 + a1 + 32);
    *(_QWORD *)(v8 + a1 + 48) = *(_QWORD *)(v7 + a1 + 48);
    *(_DWORD *)(v8 + a1 + 56) = *(_DWORD *)(v7 + a1 + 56);
  }
  v10 = 60 * v4;
  *(_OWORD *)(v10 + a1) = *(_OWORD *)a4;
  *(_OWORD *)(v10 + a1 + 16) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(v10 + a1 + 32) = *(_OWORD *)(a4 + 32);
  *(_QWORD *)(v10 + a1 + 48) = *(_QWORD *)(a4 + 48);
  result = *(unsigned int *)(a4 + 56);
  *(_DWORD *)(v10 + a1 + 56) = result;
  return result;
}
