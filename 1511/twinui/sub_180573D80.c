/*
 * XREFs of sub_180573D80 @ 0x180573D80
 * Callers:
 *     sub_1805740F0 @ 0x1805740F0 (sub_1805740F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180573D80(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v9; // [rsp+40h] [rbp-49h] BYREF
  int v10; // [rsp+50h] [rbp-39h]
  GUID fmtid; // [rsp+54h] [rbp-35h]
  int v12; // [rsp+64h] [rbp-25h]
  __int128 v13; // [rsp+68h] [rbp-21h]
  int v14; // [rsp+78h] [rbp-11h]
  __int128 v15; // [rsp+7Ch] [rbp-Dh]
  int v16; // [rsp+8Ch] [rbp+3h]
  GUID v17; // [rsp+90h] [rbp+7h]
  int v18; // [rsp+A0h] [rbp+17h]
  __int128 v19; // [rsp+A4h] [rbp+1Bh]
  int v20; // [rsp+B4h] [rbp+2Bh]

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) )
    goto LABEL_5;
  v4 = *(_QWORD *)(a1 + 24);
  v8[0] = 0LL;
  v9 = xmmword_18063B040;
  v10 = 4;
  fmtid = rpkey.fmtid;
  v12 = 10;
  v14 = 11;
  v13 = xmmword_18063C8F0;
  v16 = 23;
  v18 = 5;
  v15 = xmmword_18063C8D8;
  v20 = 2;
  v17 = stru_1805F66C0.fmtid;
  v19 = xmmword_18063C860;
  sub_180008184(v8);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _DWORD *, __int64 *))(*(_QWORD *)v4 + 24LL))(
         v4,
         0LL,
         &unk_1806A98D0,
         dword_1805F6680,
         v8);
  if ( v5 >= 0 )
  {
    v6 = v8[0];
    sub_1800CA7D0(v2);
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v6 + 32LL))(v6, &v9, 6LL);
  }
  sub_180008184(v8);
  if ( v5 >= 0 )
  {
LABEL_5:
    sub_180007414(v2);
    v5 = 0;
    *a2 = *v2;
  }
  return (unsigned int)v5;
}
