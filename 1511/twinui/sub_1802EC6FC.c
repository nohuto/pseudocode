/*
 * XREFs of sub_1802EC6FC @ 0x1802EC6FC
 * Callers:
 *     sub_1802E9BE0 @ 0x1802E9BE0 (sub_1802E9BE0.c)
 *     sub_1802EB370 @ 0x1802EB370 (sub_1802EB370.c)
 *     sub_1802EC160 @ 0x1802EC160 (sub_1802EC160.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802E9184 @ 0x1802E9184 (sub_1802E9184.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802EC6FC(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // ebx
  __int64 v4; // rdi
  _QWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  __int64 v10; // [rsp+48h] [rbp-8h]
  int v11; // [rsp+60h] [rbp+10h] BYREF

  v1 = *(unsigned int *)(a1 + 16);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = sub_1805C9B7C(&v7, v1);
  v3 = v11;
  if ( v11 >= 0 )
  {
    v6[0] = &v11;
    v6[1] = &v7;
    sub_1802E9184(a1 + 16, (__int64)v6);
    v3 = v11;
    if ( v11 >= 0 )
    {
      v4 = *(_QWORD *)(a1 + 48);
      if ( v4 )
      {
        if ( v8 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, v8, v7);
          v11 = v3;
        }
      }
    }
  }
  sub_1801E312C((__int64)&v7);
  return v3;
}
