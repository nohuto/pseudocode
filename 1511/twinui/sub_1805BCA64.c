/*
 * XREFs of sub_1805BCA64 @ 0x1805BCA64
 * Callers:
 *     sub_1805B5580 @ 0x1805B5580 (sub_1805B5580.c)
 *     sub_1805B5690 @ 0x1805B5690 (sub_1805B5690.c)
 *     sub_1805B60B0 @ 0x1805B60B0 (sub_1805B60B0.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BBEB8 @ 0x1805BBEB8 (sub_1805BBEB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1805B142C @ 0x1805B142C (sub_1805B142C.c)
 *     sub_1805B1498 @ 0x1805B1498 (sub_1805B1498.c)
 *     sub_1805B99F0 @ 0x1805B99F0 (sub_1805B99F0.c)
 */

__int64 __fastcall sub_1805BCA64(__int64 a1)
{
  int v1; // r14d
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+28h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-48h]
  char *v10; // [rsp+40h] [rbp-38h]
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF
  char *v12; // [rsp+60h] [rbp-18h]
  char v13; // [rsp+B0h] [rbp+38h] BYREF
  char v14; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+50h] BYREF

  v1 = 0;
  if ( *(char *)(a1 + 136) < 0 )
  {
    sub_1805B99F0(a1, &v7);
    v3 = *(_QWORD *)(a1 + 144);
    v15 = 0LL;
    v1 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, _QWORD))(*(_QWORD *)v3 + 144LL))(v3, &v7, &v15, 0LL);
    if ( v1 >= 0 )
    {
      sub_1805B142C((__int64 *)(a1 + 224), &v15, a1);
      v4 = *(_QWORD *)(a1 + 224);
      *(_QWORD *)(a1 + 224) = v15;
      v15 = v4;
      v13 = 0;
      sub_1805B99F0(a1, &v8);
      v5 = *(_QWORD *)(a1 + 144);
      v16 = 0LL;
      v1 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, _QWORD))(*(_QWORD *)v5 + 144LL))(
             v5,
             &v8,
             &v16,
             0LL);
      if ( v1 >= 0 )
      {
        *(_QWORD *)&v9 = a1;
        *((_QWORD *)&v9 + 1) = &v13;
        v10 = &v14;
        v12 = &v14;
        v11 = v9;
        sub_1805B1498((__int64 *)(a1 + 224), &v16, (__int64)&v11);
      }
      if ( v13 )
      {
        (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 80) + 72LL))(*(_QWORD *)(a1 + 80), &v14);
        v13 = 0;
      }
      sub_1802ED758(&v16);
    }
    sub_1802ED758(&v15);
  }
  return (unsigned int)v1;
}
