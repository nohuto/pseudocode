/*
 * XREFs of sub_1805BA5F0 @ 0x1805BA5F0
 * Callers:
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 *     sub_1805B7F70 @ 0x1805B7F70 (sub_1805B7F70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805BA5F0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v6; // rdi
  int v7; // [rsp+38h] [rbp-29h] BYREF
  __int64 v8; // [rsp+40h] [rbp-21h]
  __int64 v9; // [rsp+48h] [rbp-19h]
  int v10; // [rsp+50h] [rbp-11h]
  int v11; // [rsp+54h] [rbp-Dh]
  int v12; // [rsp+58h] [rbp-9h]
  int v13; // [rsp+5Ch] [rbp-5h]
  int v14; // [rsp+60h] [rbp-1h]
  int v15; // [rsp+64h] [rbp+3h]
  __int64 v16; // [rsp+68h] [rbp+7h]
  unsigned int v17; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  int v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+8Ch] [rbp+2Bh]
  int v22; // [rsp+90h] [rbp+2Fh]
  int v23; // [rsp+94h] [rbp+33h]
  int v24; // [rsp+98h] [rbp+37h]
  int v25; // [rsp+9Ch] [rbp+3Bh]
  __int64 v26; // [rsp+A0h] [rbp+3Fh]

  v2 = *(_QWORD *)(a1 + 144);
  v12 = -1;
  v13 = -1;
  v7 = 0;
  v8 = 0LL;
  v11 = 1;
  v15 = 1;
  v9 = 0LL;
  v10 = 0;
  v14 = 0;
  v16 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(
             v2,
             a2,
             1LL,
             &v7,
             0LL,
             0LL);
  if ( (int)result >= 0 && v10 == 3 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 672LL))(*(_QWORD *)(a1 + 144), a2);
    if ( !(_DWORD)result )
    {
      v6 = *(_QWORD *)(a1 + 144);
      v22 = -1;
      v23 = -1;
      v17 = 0;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0;
      v21 = 1;
      v24 = 0;
      v25 = 1;
      v26 = 0LL;
      result = (*(__int64 (__fastcall **)(__int64, int *, _QWORD, unsigned int *))(*(_QWORD *)v6 + 64LL))(
                 v6,
                 &v7,
                 0LL,
                 &v17);
      if ( !(_DWORD)result && v20 == 3 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 664LL))(
                 *(_QWORD *)(a1 + 144),
                 v17,
                 0LL,
                 0LL);
    }
  }
  return result;
}
