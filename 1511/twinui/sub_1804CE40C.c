/*
 * XREFs of sub_1804CE40C @ 0x1804CE40C
 * Callers:
 *     sub_1804CB040 @ 0x1804CB040 (sub_1804CB040.c)
 *     sub_1804CB3A0 @ 0x1804CB3A0 (sub_1804CB3A0.c)
 *     sub_1804CC720 @ 0x1804CC720 (sub_1804CC720.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CDE0C @ 0x1804CDE0C (sub_1804CDE0C.c)
 */

__int64 __fastcall sub_1804CE40C(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  sub_180008184(&v4);
  v2 = sub_1804CDE0C(a1, &v4);
  if ( v2 >= 0 && *(_QWORD *)(a1 + 216) )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 112LL))(v4, *(_QWORD *)(a1 + 216));
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  sub_180008184(&v4);
  return (unsigned int)v2;
}
