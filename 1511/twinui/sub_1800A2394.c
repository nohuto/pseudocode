/*
 * XREFs of sub_1800A2394 @ 0x1800A2394
 * Callers:
 *     sub_18000BF90 @ 0x18000BF90 (sub_18000BF90.c)
 *     sub_18000EDA0 @ 0x18000EDA0 (sub_18000EDA0.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_180290220 @ 0x180290220 (sub_180290220.c)
 *     sub_180294600 @ 0x180294600 (sub_180294600.c)
 *     sub_1802952A0 @ 0x1802952A0 (sub_1802952A0.c)
 *     sub_180298EF0 @ 0x180298EF0 (sub_180298EF0.c)
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 *     sub_18029E9F0 @ 0x18029E9F0 (sub_18029E9F0.c)
 *     sub_1802A2AB4 @ 0x1802A2AB4 (sub_1802A2AB4.c)
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 *     sub_1802A7818 @ 0x1802A7818 (sub_1802A7818.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000EC50 @ 0x18000EC50 (sub_18000EC50.c)
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 *     sub_1800A0DC8 @ 0x1800A0DC8 (sub_1800A0DC8.c)
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E674 @ 0x18010E674 (sub_18010E674.c)
 *     sub_1801190D4 @ 0x1801190D4 (sub_1801190D4.c)
 *     sub_180119248 @ 0x180119248 (sub_180119248.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A2394(unsigned int *pv, unsigned int a2)
{
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // r14
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  char v10; // di
  volatile signed __int32 *v11; // rdx
  __int64 v13; // rdi
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  volatile signed __int32 *v17; // rdi
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-C8h] BYREF
  int v20; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-B0h] BYREF
  PCWSTR StringRawBuffer; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall **v26)(); // [rsp+78h] [rbp-90h] BYREF
  char v27[24]; // [rsp+80h] [rbp-88h] BYREF
  int v28; // [rsp+98h] [rbp-70h]
  _DWORD *v29; // [rsp+A8h] [rbp-60h]
  int v30; // [rsp+B0h] [rbp-58h]
  char v31[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-30h]
  void *Block; // [rsp+F0h] [rbp-18h]
  char v34; // [rsp+F8h] [rbp-10h]
  char v35[168]; // [rsp+108h] [rbp+0h] BYREF
  volatile signed __int32 *v36; // [rsp+1B0h] [rbp+A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  v25[1] = -2LL;
  v4 = (int (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)pv + 4);
  if ( v4 )
  {
    v18 = 0LL;
    if ( (**v4)(v4, &unk_1805EF1A8, &v18) >= 0
      && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, &v21) >= 0 )
    {
      v5 = (int)v21;
      sub_180008184(&v18);
      goto LABEL_5;
    }
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  v5 = 0LL;
LABEL_5:
  v22 = v5;
  v19 = pv[12];
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)pv + 2), 0LL);
  v25[0] = WindowsGetStringRawBuffer(*((HSTRING *)pv + 1), 0LL);
  sub_1801190D4(
    (unsigned int)&v26,
    (unsigned int)v25,
    (unsigned int)&StringRawBuffer,
    (unsigned int)&v19,
    (__int64)&v22);
  if ( pv[12] == 1 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, __int64))(**((_QWORD **)pv + 11) + 24LL);
    if ( v6 == sub_18000EC50 )
      v7 = sub_18000EC50(*((_QWORD *)pv + 11), (__int64)pv);
    else
      v7 = v6(*((_QWORD *)pv + 11), (__int64)pv);
    v8 = v7;
    if ( v7 < 0 )
      goto LABEL_11;
    v9 = sub_1800A0B24((__int64)pv, a2);
    v8 = v9;
    if ( v9 >= 0 )
      goto LABEL_10;
    v14 = 878LL;
LABEL_30:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v9);
    goto LABEL_11;
  }
  if ( pv[12] != 2 )
  {
    sub_1800A0DC8((__int64)pv, a2);
    if ( !*((_QWORD *)pv + 4) )
    {
      v9 = sub_1800A1E88((__int64)pv);
      v8 = v9;
      if ( v9 < 0 )
      {
        v14 = 896LL;
        goto LABEL_30;
      }
    }
  }
LABEL_10:
  sub_180119248(&v26, pv[12]);
  v8 = 0;
LABEL_11:
  v26 = off_18060EF48;
  v10 = 1;
  v11 = v36;
  if ( !v36 )
    goto LABEL_12;
  sub_1800A34B8(&v26, &SRWLock);
  v11 = v36;
  if ( !v36 || *v36 != 1 )
  {
    v10 = 0;
    sub_1800A4C7C(&v36);
    v11 = v36;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v11 = v36;
  }
  if ( v10 )
  {
LABEL_12:
    if ( *v29 == 1 )
    {
      v15 = v29[23];
      v20 = v15;
      v16 = 2147942974LL;
      if ( v15 < 0 )
        v16 = (unsigned int)v15;
      sub_18010E674(v29, v16, &v20);
      sub_1800A3534(&v26);
      v11 = v36;
    }
  }
  if ( v11 )
  {
    if ( _InterlockedExchangeAdd(v11, 0xFFFFFFFF) == 1 )
    {
      v17 = v36;
      if ( v36 )
      {
        sub_1801E105C(v36 + 2);
        operator delete((void *)v17);
      }
    }
    v36 = 0LL;
  }
  sub_1800A3DF8(v35);
  if ( v34 )
  {
    free(Block);
    v34 = 0;
  }
  Block = 0LL;
  if ( v30 == 1 )
  {
    v30 = 2;
    sub_1801E5830(v32, v31);
  }
  v30 = 3;
  if ( v28 )
    sub_1800A4E84(v27);
  return v8;
}
