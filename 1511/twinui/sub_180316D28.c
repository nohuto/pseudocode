/*
 * XREFs of sub_180316D28 @ 0x180316D28
 * Callers:
 *     sub_18030A850 @ 0x18030A850 (sub_18030A850.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A1E0 @ 0x18030A1E0 (sub_18030A1E0.c)
 */

__int64 __fastcall sub_180316D28(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  v2 = 0LL;
  v10 = 0LL;
  if ( sub_18030546C(a1) )
  {
    v4 = sub_18030546C(a1);
    v5 = sub_1802EE768(v4 + 216, (__int64)&v9, &v10);
    v2 = v10;
    v6 = v5;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v2 )
  {
    v7 = sub_18030A1E0(v2);
    if ( v7 )
      return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return v6;
}
