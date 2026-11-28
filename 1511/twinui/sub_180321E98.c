/*
 * XREFs of sub_180321E98 @ 0x180321E98
 * Callers:
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321AB8 @ 0x180321AB8 (sub_180321AB8.c)
 *     sub_180321CFC @ 0x180321CFC (sub_180321CFC.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_180321DC0 @ 0x180321DC0 (sub_180321DC0.c)
 *     sub_180326084 @ 0x180326084 (sub_180326084.c)
 *     sub_1803267E0 @ 0x1803267E0 (sub_1803267E0.c)
 */

__int64 __fastcall sub_180321E98(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // edi
  int v8; // ebx
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)a1 + 54) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = *((_QWORD *)a1 + 54);
    *((_QWORD *)a1 + 54) = a2;
    sub_180008184(&v11);
  }
  v6 = sub_180321DC0((__int64)a1);
  v7 = sub_180321AB8(a1);
  v8 = sub_180321CFC((__int64)a1);
  v9 = sub_180321D68(a1);
  result = sub_1803267E0((int)a1 + 344, v9, v8, v7, v6);
  if ( (int)result >= 0 )
    return sub_180326084((char *)a1 + 344, a3);
  return result;
}
