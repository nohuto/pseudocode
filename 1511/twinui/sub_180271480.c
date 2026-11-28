/*
 * XREFs of sub_180271480 @ 0x180271480
 * Callers:
 *     sub_180272AF0 @ 0x180272AF0 (sub_180272AF0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026C50C @ 0x18026C50C (sub_18026C50C.c)
 */

__int64 __fastcall sub_180271480(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+20h] BYREF
  __int64 v7; // [rsp+50h] [rbp+30h] BYREF
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, &v7);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &v6);
    if ( v4 >= 0 )
    {
      v8 = v6;
      sub_180007414(&v8);
      v4 = sub_18026C50C(v7, (__int64)&v8);
      sub_180008184(&v8);
    }
    sub_180008184(&v6);
  }
  sub_180008184(&v7);
  return (unsigned int)v4;
}
