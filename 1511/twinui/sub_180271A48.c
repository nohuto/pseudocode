/*
 * XREFs of sub_180271A48 @ 0x180271A48
 * Callers:
 *     sub_180271CC0 @ 0x180271CC0 (sub_180271CC0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026C4A0 @ 0x18026C4A0 (sub_18026C4A0.c)
 */

__int64 __fastcall sub_180271A48(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, &v11);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &v10);
    if ( v6 >= 0 )
    {
      v9 = v10;
      v8 = a3;
      sub_180007414(&v9);
      v6 = sub_18026C4A0(v11, (__int64)&v8);
      sub_180008184(&v9);
    }
    sub_180008184(&v10);
  }
  sub_180008184(&v11);
  return (unsigned int)v6;
}
