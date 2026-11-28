/*
 * XREFs of sub_1802A4B94 @ 0x1802A4B94
 * Callers:
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 * Callees:
 *     sub_18012C1C4 @ 0x18012C1C4 (sub_18012C1C4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A4C3C @ 0x1802A4C3C (sub_1802A4C3C.c)
 */

__int64 __fastcall sub_1802A4B94(__int64 a1, int a2)
{
  __int64 result; // rax
  int v4; // ebp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    v4 = sub_18012C1C4(a1, a2 + (int)*(float *)(result + 56));
    result = *(_QWORD *)(a1 + 16);
    if ( (float)v4 != *(float *)(result + 56) )
    {
      *(float *)(result + 56) = (float)v4;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), 0LL);
      result = sub_1802A4C3C(a1, (unsigned int)v4);
      if ( (int)result < 0 )
        return sub_180145174(
                 (int)retaddr,
                 472,
                 (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
                 result);
    }
  }
  return result;
}
