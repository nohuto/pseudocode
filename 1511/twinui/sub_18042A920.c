/*
 * XREFs of sub_18042A920 @ 0x18042A920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804290E8 @ 0x1804290E8 (sub_1804290E8.c)
 *     sub_18042A9C8 @ 0x18042A9C8 (sub_18042A9C8.c)
 */

__int64 __fastcall sub_18042A920(__int64 a1, volatile signed __int64 **a2)
{
  volatile signed __int64 *v4; // rbx
  int v5; // esi
  volatile signed __int64 *v6; // rax
  volatile signed __int64 *v8; // [rsp+58h] [rbp+38h] BYREF
  volatile signed __int64 *v9; // [rsp+60h] [rbp+40h] BYREF
  __int64 v10; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_18042A9C8(&v8);
  v10 = a1;
  v4 = 0LL;
  v8 = 0LL;
  v5 = 0;
  sub_1804290E8(&v9, &v10);
  v6 = v9;
  if ( v9 )
  {
    v4 = v9;
    v9 = 0LL;
    v8 = v6;
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18042A9C8(&v9);
  if ( v5 >= 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 8))(v4);
    *a2 = v4;
  }
  sub_18042A9C8(&v8);
  return (unsigned int)v5;
}
