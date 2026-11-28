/*
 * XREFs of sub_18050BFA0 @ 0x18050BFA0
 * Callers:
 *     sub_1805107D0 @ 0x1805107D0 (sub_1805107D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050C0C8 @ 0x18050C0C8 (sub_18050C0C8.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_18050BFA0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, _QWORD *); // rbx
  unsigned int v5; // ebp
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_18050C0C8(&v7, a1);
  v4 = v7;
  if ( v7 )
  {
    v5 = (**v7)(v7, &unk_1805F9CB8, a2);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v4)[2])(v4);
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18050EB10(a1);
  return v5;
}
