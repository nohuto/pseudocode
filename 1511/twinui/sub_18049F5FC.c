/*
 * XREFs of sub_18049F5FC @ 0x18049F5FC
 * Callers:
 *     sub_18049D940 @ 0x18049D940 (sub_18049D940.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049F3D8 @ 0x18049F3D8 (sub_18049F3D8.c)
 */

__int64 __fastcall sub_18049F5FC(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v5 = sub_18049F3D8(&v8, &v7);
  if ( v5 >= 0 )
    v5 = (**v8)(v8, a2, a3);
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v5;
}
