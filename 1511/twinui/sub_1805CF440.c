/*
 * XREFs of sub_1805CF440 @ 0x1805CF440
 * Callers:
 *     sub_1805D033C @ 0x1805D033C (sub_1805D033C.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CF380 @ 0x1805CF380 (sub_1805CF380.c)
 */

__int64 __fastcall sub_1805CF440(__int64 a1, char a2, char a3, unsigned int a4)
{
  __int64 v4; // rdi
  int v9; // ebx
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]

  v4 = *(_QWORD *)(a1 + 760);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  sub_180049F70((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  sub_180049F70((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v12, &v15);
  if ( v9 >= 0 )
  {
    LOBYTE(v10) = a2;
    v9 = sub_1805CF380(a1, v12, v10, a3, a4);
  }
  sub_180049F70((__int64)&v15);
  sub_180049F70((__int64)&v12);
  return (unsigned int)v9;
}
