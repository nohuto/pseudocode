/*
 * XREFs of sub_18042A450 @ 0x18042A450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802498B8 @ 0x1802498B8 (sub_1802498B8.c)
 *     sub_18041B1A0 @ 0x18041B1A0 (sub_18041B1A0.c)
 *     sub_180428FF4 @ 0x180428FF4 (sub_180428FF4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042A450(__int64 a1, volatile signed __int64 **a2)
{
  volatile signed __int64 *v4; // rbx
  int v5; // esi
  volatile signed __int64 *v7; // [rsp+68h] [rbp+38h] BYREF
  volatile signed __int64 *v8; // [rsp+70h] [rbp+40h] BYREF
  __int64 v9; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_1802498B8((__int64 *)&v8);
  v9 = a1 - 16;
  v4 = 0LL;
  v8 = 0LL;
  sub_180428FF4(&v7, &v9);
  if ( v7 )
  {
    v5 = sub_18041B1A0((__int64)v7);
    if ( v5 >= 0 )
    {
      v4 = v7;
      v7 = 0LL;
      v8 = v4;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  sub_1802498B8((__int64 *)&v7);
  if ( v5 >= 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 8))(v4);
    *a2 = v4;
  }
  sub_1802498B8((__int64 *)&v8);
  return (unsigned int)v5;
}
