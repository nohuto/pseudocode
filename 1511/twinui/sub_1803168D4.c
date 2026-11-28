/*
 * XREFs of sub_1803168D4 @ 0x1803168D4
 * Callers:
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_18031DD44 @ 0x18031DD44 (sub_18031DD44.c)
 */

__int64 __fastcall sub_1803168D4(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 *v4; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // r9
  DirectUI::Element *v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(__int64 **)(a1 + 256);
  *a4 = 0LL;
  v9 = *v4;
  v10 = (unsigned __int8)sub_18031DD44(a1);
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, DirectUI::Element **))(v9 + 24))(v4, a3, v10, &v14);
  if ( v11 < 0 || (LOBYTE(v12) = 1, v11 = sub_1803193D0(a1, a2, v14, v12), v11 < 0) )
  {
    if ( v14 )
      DirectUI::Element::Destroy(v14, 0);
  }
  else
  {
    *a4 = v14;
  }
  return (unsigned int)v11;
}
