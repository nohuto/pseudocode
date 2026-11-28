/*
 * XREFs of sub_1805BC3FC @ 0x1805BC3FC
 * Callers:
 *     sub_1805B255C @ 0x1805B255C (sub_1805B255C.c)
 *     sub_1805B26B0 @ 0x1805B26B0 (sub_1805B26B0.c)
 *     sub_1805BB598 @ 0x1805BB598 (sub_1805BB598.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805BC3FC(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v7; // ebx
  unsigned int v9; // [rsp+50h] [rbp-49h] BYREF
  __int64 v10; // [rsp+58h] [rbp-41h] BYREF
  __int64 v11; // [rsp+60h] [rbp-39h]
  __int64 v12; // [rsp+68h] [rbp-31h]
  int v13; // [rsp+70h] [rbp-29h] BYREF
  __int64 v14; // [rsp+78h] [rbp-21h]
  __int64 v15; // [rsp+80h] [rbp-19h]
  int v16; // [rsp+88h] [rbp-11h]
  int v17; // [rsp+8Ch] [rbp-Dh]
  int v18; // [rsp+90h] [rbp-9h]
  int v19; // [rsp+94h] [rbp-5h]
  int v20; // [rsp+98h] [rbp-1h]
  int v21; // [rsp+9Ch] [rbp+3h]
  __int64 v22; // [rsp+A0h] [rbp+7h]
  _QWORD v23[2]; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD v24[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  v13 = 0;
  v18 = -1;
  v19 = -1;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 1;
  v20 = 0;
  v21 = 1;
  v22 = 0LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD *, _QWORD))(*(_QWORD *)v2 + 32LL))(
    v2,
    a2,
    1LL,
    &v13,
    v23,
    0LL);
  v5 = *(_QWORD *)(a1 + 144);
  v24[0] = 0LL;
  v24[1] = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v5 + 32LL))(
    v5,
    a2,
    2LL,
    0LL,
    0LL,
    v24);
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 144) + 128LL))(
    *(_QWORD *)(a1 + 144),
    a2,
    &v9);
  if ( v17 == 2 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_180049F70((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 152LL))(v6, v14, a2, &v10);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD *, _QWORD *, __int64))(**(_QWORD **)(a1 + 80) + 640LL))(
             *(_QWORD *)(a1 + 80),
             a2,
             v9,
             v14,
             v15,
             v23,
             v24,
             v10);
    sub_180049F70((__int64)&v10);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD *, _QWORD *, int, _QWORD))(**(_QWORD **)(a1 + 80) + 256LL))(
                           *(_QWORD *)(a1 + 80),
                           a2,
                           v9,
                           v14,
                           v15,
                           v23,
                           v24,
                           v16,
                           0LL);
  }
  return (unsigned int)v7;
}
