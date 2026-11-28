/*
 * XREFs of sub_1802BA7C0 @ 0x1802BA7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D6D80 @ 0x1800D6D80 (sub_1800D6D80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1801460C8 @ 0x1801460C8 (sub_1801460C8.c)
 *     sub_1801461C4 @ 0x1801461C4 (sub_1801461C4.c)
 *     sub_18014620C @ 0x18014620C (sub_18014620C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DC95C @ 0x1801DC95C (sub_1801DC95C.c)
 *     sub_1801DC9B0 @ 0x1801DC9B0 (sub_1801DC9B0.c)
 *     sub_1802B9658 @ 0x1802B9658 (sub_1802B9658.c)
 *     sub_1802B9718 @ 0x1802B9718 (sub_1802B9718.c)
 *     sub_1802B9A00 @ 0x1802B9A00 (sub_1802B9A00.c)
 *     sub_1802B9F24 @ 0x1802B9F24 (sub_1802B9F24.c)
 */

__int64 __fastcall sub_1802BA7C0(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int128 *a3,
        int a4,
        char a5)
{
  char v6; // r15
  __int64 v10; // rbx
  int v11; // edi
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // r8
  __int64 v13; // rcx
  __int128 *v14; // rax
  __int128 v15; // xmm0
  __int64 *v16; // rax
  __int64 dwindex; // rdi
  __int64 v18; // r14
  DWORD CurrentThreadId; // eax
  __int64 (__fastcall *v20)(__int64); // rsi
  __int64 (__fastcall *v21)(__int64); // rsi
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+70h] [rbp-90h]
  _QWORD v29[40]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v30[40]; // [rsp+1C0h] [rbp+C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+348h] [rbp+248h]

  v6 = 1;
  *(_BYTE *)(a1 + 136) = 1;
  sub_1802B9658(v30, (char)a2);
  sub_18010D590(v29, a1 + 336);
  v29[0] = off_1805F1920;
  sub_18010D4AC(a1 + 336, (__int64)v30);
  sub_1802B9A00(v29);
  sub_1802B9A00(v30);
  v10 = a1 - 64;
  sub_18014620C(a1 - 64, 0);
  sub_1801461C4(a1 - 64, 1);
  if ( (a5 & 2) != 0 )
  {
    v11 = -2147467259;
LABEL_17:
    sub_1801DC95C(a1 - 64);
    sub_1801DC9B0(a1 - 64);
    sub_18010D850(v10 + 400, 0);
    return (unsigned int)v11;
  }
  v11 = sub_1801460C8(a1 - 64, a2, a4);
  if ( v11 < 0 )
    goto LABEL_17;
  *(_QWORD *)&v23 = a1 - 64;
  sub_180007414(&v23);
  v12 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 104);
  v24 = *a3;
  v14 = sub_1802B9F24(v13, &v23, v12, &v24);
  v25 = a1 - 64;
  v26 = a1 - 64;
  *a3 = *v14;
  sub_180007414(&v26);
  v15 = *a3;
  v28 = a4;
  v27 = v15;
  v16 = sub_1802B9718(&v23, (__int64)&v25);
  dwindex = *v16;
  *v16 = 0LL;
  v18 = v23;
  *(_QWORD *)&v24 = dwindex;
  if ( (_QWORD)v23 )
  {
    *(_QWORD *)&v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  CurrentThreadId = GetCurrentThreadId();
  v11 = sub_1800F16B0(2, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C((volatile signed __int32 **)&v24);
  if ( v11 >= 0 )
  {
    v6 = 0;
    v11 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 277, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v11);
  }
  if ( a1 != 64 )
  {
    v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL);
    if ( v20 == sub_1800D6D80 )
      sub_1800D6D80(a1 - 64);
    else
      v20(a1 - 64);
    v21 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL);
    if ( v21 == sub_1800D6D80 )
      sub_1800D6D80(a1 - 64);
    else
      v21(a1 - 64);
  }
  if ( v6 )
    goto LABEL_17;
  return (unsigned int)v11;
}
