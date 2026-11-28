/*
 * XREFs of sub_1805B26B0 @ 0x1805B26B0
 * Callers:
 *     sub_1805B1594 @ 0x1805B1594 (sub_1805B1594.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EB6A4 @ 0x1802EB6A4 (sub_1802EB6A4.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1805BC3FC @ 0x1805BC3FC (sub_1805BC3FC.c)
 */

bool __fastcall sub_1805B26B0(__int64 *a1, unsigned int a2, int a3)
{
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  int v14; // [rsp+48h] [rbp-28h]
  int v15; // [rsp+4Ch] [rbp-24h]
  int v16; // [rsp+50h] [rbp-20h]
  int v17; // [rsp+54h] [rbp-1Ch]
  int v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+5Ch] [rbp-14h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  unsigned int v21; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+38h] BYREF
  int v23; // [rsp+B0h] [rbp+40h] BYREF

  v23 = a3;
  v22 = a2;
  v15 = 1;
  v11 = 0;
  v16 = -1;
  v17 = -1;
  v5 = *a1;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v18 = 0;
  v19 = 1;
  v20 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, int *, _QWORD, _QWORD))(**(_QWORD **)(v5 + 144) + 32LL))(
         *(_QWORD *)(v5 + 144),
         a2,
         1LL,
         &v11,
         0LL,
         0LL);
  v9 = *a1;
  if ( v15 == 2 )
  {
    v6 = sub_1805BC3FC(v9, a2, v7, v8);
  }
  else
  {
    v21 = a2;
    if ( (int)sub_1802EE0D8((__int64 *)(v9 + 728), (__int64)&v21) < 0 )
      sub_1802EB6A4(a1[1], 0, &v22, &v23);
  }
  return v6 >= 0;
}
