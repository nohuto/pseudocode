/*
 * XREFs of sub_1803322C8 @ 0x1803322C8
 * Callers:
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1803322C8(__int64 a1)
{
  __int64 v1; // rdi
  char v3; // si
  __int64 v4; // rdi
  int v6; // [rsp+30h] [rbp-39h] BYREF
  __int64 v7; // [rsp+38h] [rbp-31h]
  __int64 v8; // [rsp+40h] [rbp-29h]
  int v9; // [rsp+48h] [rbp-21h]
  int v10; // [rsp+4Ch] [rbp-1Dh]
  int v11; // [rsp+50h] [rbp-19h]
  int v12; // [rsp+54h] [rbp-15h]
  int v13; // [rsp+58h] [rbp-11h]
  int v14; // [rsp+5Ch] [rbp-Dh]
  __int64 v15; // [rsp+60h] [rbp-9h]
  unsigned int v16; // [rsp+68h] [rbp-1h] BYREF
  __int64 v17; // [rsp+70h] [rbp+7h]
  __int64 v18; // [rsp+78h] [rbp+Fh]
  int v19; // [rsp+80h] [rbp+17h]
  int v20; // [rsp+84h] [rbp+1Bh]
  int v21; // [rsp+88h] [rbp+1Fh]
  int v22; // [rsp+8Ch] [rbp+23h]
  int v23; // [rsp+90h] [rbp+27h]
  int v24; // [rsp+94h] [rbp+2Bh]
  __int64 v25; // [rsp+98h] [rbp+2Fh]
  int v26; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v27; // [rsp+D8h] [rbp+6Fh] BYREF
  int v28; // [rsp+E0h] [rbp+77h] BYREF

  v1 = *(_QWORD *)(a1 + 328);
  v3 = 0;
  v26 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         *(_QWORD *)(a1 + 240),
         1LL,
         &v27) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 328) + 128LL))(
         *(_QWORD *)(a1 + 328),
         v27,
         &v26) >= 0
    && v26 == 1 )
  {
    v4 = *(_QWORD *)(a1 + 328);
    v11 = -1;
    v12 = -1;
    v21 = -1;
    v22 = -1;
    v6 = 0;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0;
    v10 = 1;
    v13 = 0;
    v14 = 1;
    v15 = 0LL;
    v16 = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0;
    v20 = 1;
    v23 = 0;
    v24 = 1;
    v25 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
           v4,
           v27,
           0LL,
           &v6,
           0LL,
           0LL) >= 0
      && (*(int (__fastcall **)(_QWORD, int *, __int64, unsigned int *))(**(_QWORD **)(a1 + 328) + 64LL))(
           *(_QWORD *)(a1 + 328),
           &v6,
           1LL,
           &v16) >= 0
      && (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 328) + 128LL))(
           *(_QWORD *)(a1 + 328),
           v16,
           &v28) >= 0
      && v26 != v28 )
    {
      return *(_DWORD *)(a1 + 592) == v6;
    }
  }
  return v3;
}
