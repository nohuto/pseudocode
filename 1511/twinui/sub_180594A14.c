/*
 * XREFs of sub_180594A14 @ 0x180594A14
 * Callers:
 *     sub_180439FC8 @ 0x180439FC8 (sub_180439FC8.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_1802D5924 @ 0x1802D5924 (sub_1802D5924.c)
 *     sub_1803D50EC @ 0x1803D50EC (sub_1803D50EC.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8 @ 0x1803D5A1C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8.c)
 *     sub_1803D5E4C @ 0x1803D5E4C (sub_1803D5E4C.c)
 *     sub_1805941B4 @ 0x1805941B4 (sub_1805941B4.c)
 *     sub_180594FB0 @ 0x180594FB0 (sub_180594FB0.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall sub_180594A14(__int64 a1, RTL_SRWLOCK *a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  __int64 *v19; // rax
  int v20; // ebx
  int v21; // eax
  __int64 v22; // [rsp+30h] [rbp-49h] BYREF
  __int64 v23; // [rsp+38h] [rbp-41h] BYREF
  __int64 v24; // [rsp+40h] [rbp-39h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-31h] BYREF
  RTL_SRWLOCK *v26[3]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v27[32]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v28; // [rsp+88h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v26[1] = (RTL_SRWLOCK *)-2LL;
  v26[2] = a2;
  *a4 = 0LL;
  v24 = 0LL;
  v7 = *(_QWORD *)(a1 + 88);
  sub_1800CA7D0(&v24);
  v8 = *(_QWORD *)(a1 + 48);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v11 = sub_1802D5924(v8, v10, v9);
  if ( v11 < 0 )
  {
    sub_180214728((int)retaddr, 72, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v11);
    __debugbreak();
  }
  v22 = 0LL;
  v12 = *(_QWORD *)(a1 + 48);
  sub_1800CA7D0(&v22);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 56LL))(v12, &v22);
  if ( v13 < 0 )
  {
    sub_180214728((int)retaddr, 76, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v13);
    __debugbreak();
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 120LL))(v22, v24);
  if ( v14 < 0 )
  {
    sub_180214728((int)retaddr, 77, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v14);
    __debugbreak();
  }
  v23 = 0LL;
  v15 = *(_QWORD *)(a1 + 48);
  sub_1800CA7D0(&v23);
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v23);
  if ( v16 < 0 )
  {
    sub_180214728((int)retaddr, 81, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v16);
    __debugbreak();
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 128LL))(v23, v22, 1LL);
  if ( v17 < 0 )
  {
    sub_180214728((int)retaddr, 84, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v17);
    __debugbreak();
  }
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 160), v26);
  sub_1803D5E4C((__int64 *)(a1 + 56), &v23);
  sub_1803D5E4C((__int64 *)(a1 + 64), &v22);
  sub_180594FB0(a1);
  sub_1803D50EC((__int64)v27, (__int64)a2);
  v28 = a1;
  v18 = *(_DWORD *)(a1 + 152);
  v19 = sub_1805941B4((__int64 *)&v25, (__int64)v27);
  v20 = sub_1800F16B0(3, 2, v18, 0, *v19, 0LL);
  sub_18013290C(&v25);
  if ( v20 < 0 )
    sub_180214728((int)retaddr, 101, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v20);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)v27);
  v21 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_1805EE438, a4);
  if ( v21 < 0 )
    sub_180214728((int)retaddr, 103, (int)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp", v21);
  sub_180133920(v26);
  sub_1800CA7D0(&v23);
  sub_1800CA7D0(&v22);
  sub_1800CA7D0(&v24);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)a2);
}
