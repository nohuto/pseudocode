/*
 * XREFs of sub_180324724 @ 0x180324724
 * Callers:
 *     sub_18031FE78 @ 0x18031FE78 (sub_18031FE78.c)
 *     sub_180325344 @ 0x180325344 (sub_180325344.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180325244 @ 0x180325244 (sub_180325244.c)
 */

__int64 __fastcall sub_180324724(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdi
  __int64 v8; // r9
  unsigned int v10; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+38h] [rbp-31h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h]
  int v14; // [rsp+50h] [rbp-19h]
  int v15; // [rsp+54h] [rbp-15h]
  int v16; // [rsp+58h] [rbp-11h]
  int v17; // [rsp+5Ch] [rbp-Dh]
  int v18; // [rsp+60h] [rbp-9h]
  int v19; // [rsp+64h] [rbp-5h]
  __int64 v20; // [rsp+68h] [rbp-1h]
  _BYTE v21[8]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v22; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v23[2]; // [rsp+88h] [rbp+1Fh] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v18 = 0;
  v20 = 0LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  v16 = -1;
  v17 = -1;
  v15 = 1;
  v19 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD *))(*(_QWORD *)v3 + 32LL))(
         v3,
         a2,
         2LL,
         &v11,
         0LL,
         v23) >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 56);
    v22 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 128LL))(v7, a2, &v10) >= 0 )
    {
      LOBYTE(v8) = 1;
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int128 *))(**(_QWORD **)(a1 + 56) + 112LL))(
             *(_QWORD *)(a1 + 56),
             v12,
             v10,
             v8,
             &v22) >= 0 )
        *a3 = *(_QWORD *)sub_180325244(a1, v21, v23, (unsigned int)(DWORD2(v22) - v22));
    }
  }
  return 0LL;
}
