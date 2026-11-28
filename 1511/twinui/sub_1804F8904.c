/*
 * XREFs of sub_1804F8904 @ 0x1804F8904
 * Callers:
 *     sub_1804F4FE0 @ 0x1804F4FE0 (sub_1804F4FE0.c)
 *     sub_1804F5020 @ 0x1804F5020 (sub_1804F5020.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C7244 @ 0x1800C7244 (sub_1800C7244.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F32CC @ 0x1804F32CC (sub_1804F32CC.c)
 *     sub_1804F36D4 @ 0x1804F36D4 (sub_1804F36D4.c)
 *     sub_1804F3EC8 @ 0x1804F3EC8 (sub_1804F3EC8.c)
 *     sub_1804F4538 @ 0x1804F4538 (sub_1804F4538.c)
 *     sub_1804F51B0 @ 0x1804F51B0 (sub_1804F51B0.c)
 *     sub_1804F5310 @ 0x1804F5310 (sub_1804F5310.c)
 *     sub_1804F534C @ 0x1804F534C (sub_1804F534C.c)
 *     sub_1804F587C @ 0x1804F587C (sub_1804F587C.c)
 *     sub_1804F6170 @ 0x1804F6170 (sub_1804F6170.c)
 *     sub_1804F75B0 @ 0x1804F75B0 (sub_1804F75B0.c)
 *     sub_1804F7BFC @ 0x1804F7BFC (sub_1804F7BFC.c)
 *     sub_1804F8430 @ 0x1804F8430 (sub_1804F8430.c)
 */

__int64 __fastcall sub_1804F8904(__int64 a1, __int64 a2)
{
  const WCHAR *StringRawBuffer; // rbx
  _QWORD *v5; // rax
  char v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  PCWSTR v9; // rax
  WCHAR *v10; // rbx
  __int64 v11; // rdi
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // edx
  int v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  RECT v27; // [rsp+60h] [rbp-A0h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v29[40]; // [rsp+80h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+1F8h] [rbp+F8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  v5 = sub_180134AB0();
  sub_1800C7244((__int64)v29, v5[1], (__int64)"UpdateCreative");
  v29[0] = off_18069B620;
  sub_1804F6170((__int64)v29, StringRawBuffer);
  v6 = 1;
  if ( !sub_1804F5310((RTL_SRWLOCK *)a1) || sub_1804F7BFC((RTL_SRWLOCK *)a1) )
    goto LABEL_29;
  v22 = 0LL;
  v7 = sub_1804F36D4(&v22);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    *(_QWORD *)v21 = 0LL;
    v10 = (WCHAR *)v9;
    sub_180008184((__int64 *)v21);
    if ( (int)sub_1804F534C(a2, v10, (__int64 *)v21, (HWND *)&v26) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)a2 + 24LL))(
           a2,
           *(_QWORD *)(a1 + 240),
           *(_QWORD *)v21,
           &v23) >= 0
      && v23 )
    {
      v11 = *(_QWORD *)(a1 + 240);
      *(_QWORD *)&v27.left = 0LL;
      *(_QWORD *)&v27.right = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v11 + 344LL))(v11, &v27);
      v8 = v12;
      if ( v12 < 0 )
      {
        sub_1800E45D0((int)retaddr, 598, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v12);
LABEL_23:
        sub_180008184((__int64 *)v21);
        goto LABEL_24;
      }
      if ( sub_1804F587C((RTL_SRWLOCK *)a1, &v27) )
      {
        sub_1800E1820((RTL_SRWLOCK *)(a1 + 288), &SRWLock);
        if ( (unsigned __int8)sub_1804F51B0() && !*(_DWORD *)(a1 + 256) )
        {
          v13 = *(_QWORD *)(a1 + 56) == 0LL;
          *(_QWORD *)&rcDst.left = 0LL;
          *(_QWORD *)&rcDst.right = 0LL;
          v14 = a1 + 120;
          if ( v13 )
            v14 = a1 + 64;
          v15 = sub_1804F4538(a2, *(__int64 *)v21, *(_QWORD *)(a1 + 248), *(_DWORD *)(v14 + 44), &rcDst);
          v8 = v15;
          if ( v15 < 0 )
          {
            v16 = 608;
            goto LABEL_21;
          }
          v6 = 0;
          v25 = a1;
          v17 = a1 + 120;
          if ( !*(_QWORD *)(a1 + 56) )
            v17 = a1 + 64;
          v15 = sub_1804F32CC(v17, *(_QWORD *)(a1 + 48), v26, (__int64)&v27, (__int64)&rcDst, &v25);
          v8 = v15;
          if ( v15 < 0 )
          {
            v16 = 618;
LABEL_21:
            sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v15);
            if ( SRWLock )
              ReleaseSRWLockExclusive(SRWLock);
            goto LABEL_23;
          }
        }
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
      }
      else
      {
        v6 = 0;
      }
    }
    sub_180008184((__int64 *)v21);
    sub_180008184(&v22);
LABEL_29:
    if ( sub_1804F5310((RTL_SRWLOCK *)a1) && v6 && !sub_1804F7BFC((RTL_SRWLOCK *)a1) )
    {
      v18 = sub_1804F75B0(a1);
      v8 = v18;
      if ( v18 < 0 )
      {
        v19 = 632;
LABEL_36:
        sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v18);
        goto LABEL_38;
      }
      v18 = sub_1804F8430(a1);
      v8 = v18;
      if ( v18 < 0 )
      {
        v19 = 634;
        goto LABEL_36;
      }
    }
    sub_1800C719C((__int64)v29);
    v8 = 0;
    goto LABEL_38;
  }
  sub_1800E45D0((int)retaddr, 586, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
LABEL_24:
  sub_180008184(&v22);
LABEL_38:
  sub_1804F3EC8(v29);
  return v8;
}
