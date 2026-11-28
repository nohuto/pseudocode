/*
 * XREFs of sub_180370350 @ 0x180370350
 * Callers:
 *     sub_180369340 @ 0x180369340 (sub_180369340.c)
 *     sub_180369770 @ 0x180369770 (sub_180369770.c)
 *     sub_18036A600 @ 0x18036A600 (sub_18036A600.c)
 *     sub_18036A640 @ 0x18036A640 (sub_18036A640.c)
 *     sub_180371B1C @ 0x180371B1C (sub_180371B1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370108 @ 0x180370108 (sub_180370108.c)
 */

__int64 __fastcall sub_180370350(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !*(_BYTE *)(a1 + 156) )
    return 2147500037LL;
  v11 = 0LL;
  sub_180008184(&v11);
  v10 = sub_180370108(a1, a2, v9, &v11);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v11 + 32LL))(v11, a3, a4);
  sub_180008184(&v11);
  return (unsigned int)v10;
}
