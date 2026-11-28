/*
 * XREFs of sub_1802EBC9C @ 0x1802EBC9C
 * Callers:
 *     sub_1802EAD90 @ 0x1802EAD90 (sub_1802EAD90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 */

__int64 __fastcall sub_1802EBC9C(__int64 *a1, _QWORD *a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // esi
  unsigned __int64 v8; // rax
  IMalloc_vtbl *v9; // r8
  unsigned __int64 i; // r15
  __int64 v11; // rax
  IMalloc_vtbl *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD v16[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+70h] [rbp-10h]

  v2 = (__int64 *)a1[5];
  memset(v16, 0, sizeof(v16));
  v5 = *v2;
  v6 = (*(__int64 (__fastcall **)(__int64 *))(*v2 + 80))(v2);
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD *))(v5 + 56))(v2, 0LL, v6, v16);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[5] + 80LL))(a1[5]);
    v7 = sub_1802EB948((__int64)a2, v8, v9);
    for ( i = 0LL; i < (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[5] + 80LL))(a1[5]) && v7 >= 0; ++i )
    {
      LODWORD(v17) = 0;
      *((_QWORD *)&v17 + 1) = 0LL;
      *(_QWORD *)&v18 = 0LL;
      *((_QWORD *)&v18 + 1) = 0x100000000LL;
      v20 = 0LL;
      LODWORD(v19) = -1;
      *(_QWORD *)((char *)&v19 + 4) = 0xFFFFFFFFLL;
      v11 = *a1;
      HIDWORD(v19) = 1;
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *))(v11 + 56))(
             a1,
             *(unsigned int *)(v16[0] + 4 * i),
             &v17);
      if ( v7 >= 0 )
      {
        v13 = a2[1];
        v7 = 0;
        if ( v13 != a2[3] || (v7 = sub_1802EB948((__int64)a2, v13 + 1, v12), v7 >= 0) )
        {
          ++a2[1];
          v14 = 56LL * a2[1] + *a2 - 56LL;
          if ( v14 )
          {
            *(_OWORD *)v14 = v17;
            *(_OWORD *)(v14 + 16) = v18;
            *(_OWORD *)(v14 + 32) = v19;
            *(_QWORD *)(v14 + 48) = v20;
          }
        }
      }
    }
  }
  sub_1801E312C((__int64)v16);
  return (unsigned int)v7;
}
