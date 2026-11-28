/*
 * XREFs of sub_1802C4850 @ 0x1802C4850
 * Callers:
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BD904 @ 0x1802BD904 (sub_1802BD904.c)
 *     sub_1802C30AC @ 0x1802C30AC (sub_1802C30AC.c)
 */

__int64 __fastcall sub_1802C4850(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  v7 = a1;
  *a3 = 0LL;
  LOBYTE(v8) = 0;
  sub_1802BD904(&v7);
  if ( v7 )
  {
    v4 = sub_1802C30AC(v7);
    if ( v4 < 0 )
    {
      v5 = v7;
    }
    else
    {
      v5 = 0LL;
      *a3 = v7;
    }
    if ( v5 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
