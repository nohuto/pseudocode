/*
 * XREFs of sub_180343730 @ 0x180343730
 * Callers:
 *     sub_180344068 @ 0x180344068 (sub_180344068.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180346C80 @ 0x180346C80 (sub_180346C80.c)
 */

__int64 __fastcall sub_180343730(__int64 a1, _DWORD *a2, int a3)
{
  __int64 v3; // rdi
  int v7; // r14d
  __int64 v8; // rbx
  int v9; // ecx
  unsigned __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-59h]
  __int64 v13; // [rsp+30h] [rbp-59h]
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-49h]
  __int64 v16; // [rsp+48h] [rbp-41h]
  __int64 v17; // [rsp+50h] [rbp-39h]
  int v18; // [rsp+58h] [rbp-31h] BYREF
  __int64 v19; // [rsp+60h] [rbp-29h]
  __int64 v20; // [rsp+68h] [rbp-21h]
  int v21; // [rsp+70h] [rbp-19h]
  int v22; // [rsp+74h] [rbp-15h]
  int v23; // [rsp+78h] [rbp-11h]
  int v24; // [rsp+7Ch] [rbp-Dh]
  int v25; // [rsp+80h] [rbp-9h]
  int v26; // [rsp+84h] [rbp-5h]
  __int64 v27; // [rsp+88h] [rbp-1h]
  __int128 v28; // [rsp+90h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a1 + 224);
  v14 = 0LL;
  v23 = -1;
  v24 = -1;
  v28 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v22 = 1;
  v25 = 0;
  v26 = 1;
  v27 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, __int128 *))(*(_QWORD *)v3 + 32LL))(
         v3,
         (unsigned int)*a2,
         0LL,
         &v18,
         0LL,
         &v28);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64 *))(**(_QWORD **)(a1 + 224) + 80LL))(
           *(_QWORD *)(a1 + 224),
           &v18,
           &v14);
  if ( a3 )
  {
    v10 = v15;
    if ( v15 )
    {
      while ( 1 )
      {
        LODWORD(v13) = v28 + (DWORD2(v28) - (int)v28) / 2;
        HIDWORD(v13) = DWORD1(v28) + (HIDWORD(v28) - DWORD1(v28)) / 2;
        if ( (unsigned __int8)sub_180346C80(a1, v13, *(unsigned int *)(v14 + 4 * v10 - 4)) )
          break;
        if ( !--v10 )
          goto LABEL_15;
      }
      v9 = *(_DWORD *)(v14 + 4 * v10 - 4);
      goto LABEL_14;
    }
  }
  else
  {
    v8 = 0LL;
    if ( v15 )
    {
      while ( 1 )
      {
        LODWORD(v12) = v28 + (DWORD2(v28) - (int)v28) / 2;
        HIDWORD(v12) = DWORD1(v28) + (HIDWORD(v28) - DWORD1(v28)) / 2;
        if ( (unsigned __int8)sub_180346C80(a1, v12, *(unsigned int *)(v14 + 4 * v8)) )
          break;
        if ( ++v8 >= v15 )
          goto LABEL_15;
      }
      v9 = *(_DWORD *)(v14 + 4 * v8);
LABEL_14:
      *a2 = v9;
    }
  }
LABEL_15:
  sub_1801E312C((__int64)&v14);
  return (unsigned int)v7;
}
