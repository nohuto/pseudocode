/*
 * XREFs of sub_1803703F4 @ 0x1803703F4
 * Callers:
 *     sub_180369360 @ 0x180369360 (sub_180369360.c)
 *     sub_180369790 @ 0x180369790 (sub_180369790.c)
 *     sub_18036A620 @ 0x18036A620 (sub_18036A620.c)
 *     sub_18036A660 @ 0x18036A660 (sub_18036A660.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370108 @ 0x180370108 (sub_180370108.c)
 */

__int64 __fastcall sub_1803703F4(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( !*(_BYTE *)(a1 + 156) )
    return 2147500037LL;
  v13 = 0LL;
  v12 = 0LL;
  sub_180008184(&v13);
  v10 = sub_180370108(a1, a2, v9, &v13);
  if ( v10 >= 0 )
  {
    v11 = v13;
    sub_180008184((__int64 *)&v12);
    v10 = (*(__int64 (__fastcall **)(__int64, const __int64 *, _QWORD))(*(_QWORD *)v11 + 24LL))(
            v11,
            &qword_180621D58,
            &v12);
    if ( v10 >= 0 )
      v10 = (**v12)(v12, a3, a4);
  }
  sub_180008184((__int64 *)&v12);
  sub_180008184(&v13);
  return (unsigned int)v10;
}
