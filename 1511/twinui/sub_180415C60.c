/*
 * XREFs of sub_180415C60 @ 0x180415C60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180263EB4 @ 0x180263EB4 (sub_180263EB4.c)
 *     sub_1802ABBC8 @ 0x1802ABBC8 (sub_1802ABBC8.c)
 *     sub_180407870 @ 0x180407870 (sub_180407870.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180415C60(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // esi
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180263EB4(&v8);
  v10 = a1 - 16;
  v4 = 0LL;
  v8 = 0LL;
  sub_180407870(&v9, &v10);
  v5 = v9;
  if ( v9 )
  {
    v6 = sub_1802ABBC8(v9);
    if ( v6 >= 0 )
    {
      v4 = v5;
      v9 = 0LL;
      v8 = v5;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  sub_180263EB4(&v9);
  if ( v6 >= 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a2 = v4;
  }
  sub_180263EB4(&v8);
  return (unsigned int)v6;
}
