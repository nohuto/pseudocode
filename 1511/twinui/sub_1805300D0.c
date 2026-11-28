/*
 * XREFs of sub_1805300D0 @ 0x1805300D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053231C @ 0x18053231C (sub_18053231C.c)
 */

__int64 __fastcall sub_1805300D0(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_1800CE624(&v8);
  v4 = sub_18053231C(a1 - 40, &v8);
  if ( v4 >= 0 )
  {
    v5 = v8;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    if ( v7 )
    {
      sub_180007414(&v8);
      *a2 = v5;
      v4 = 0;
    }
    else
    {
      v4 = -2147023728;
    }
  }
  sub_1800CE624(&v8);
  return (unsigned int)v4;
}
