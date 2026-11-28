/*
 * XREFs of sub_1804F8430 @ 0x1804F8430
 * Callers:
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F34B4 @ 0x1804F34B4 (sub_1804F34B4.c)
 *     sub_1804F351C @ 0x1804F351C (sub_1804F351C.c)
 *     sub_1804F37A0 @ 0x1804F37A0 (sub_1804F37A0.c)
 *     sub_1804F3CB0 @ 0x1804F3CB0 (sub_1804F3CB0.c)
 *     sub_1804F5838 @ 0x1804F5838 (sub_1804F5838.c)
 */

__int64 __fastcall sub_1804F8430(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // r14d
  int v4; // edx
  int v5; // r9d
  int v6; // eax
  int v7; // r15d
  __int64 v8; // rdi
  int v9; // eax
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v19; // [rsp+78h] [rbp+38h] BYREF
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+40h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 288), &SRWLock);
  if ( *(_BYTE *)(a1 + 260) )
    goto LABEL_18;
  sub_1804F34B4(&v18);
  v2 = v18;
  if ( v18 )
  {
    v6 = sub_1804F5838(v18 + 8, a1 + 64);
    v3 = v6;
    if ( v6 < 0 )
    {
      v5 = v6;
      v4 = 918;
      goto LABEL_6;
    }
    v7 = *(_DWORD *)(a1 + 176);
    sub_1804F351C(&v18);
    v8 = v18;
    v19 = *(HSTRING *)(a1 + 48);
    v9 = sub_18013525C((HSTRING *)(v18 + 8), &v19);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      v11 = 922;
      goto LABEL_11;
    }
    v14 = v8;
    sub_180007414(&v14);
    v15 = v2;
    sub_180007414(&v15);
    v16 = v7;
    v3 = sub_1804F37A0(v12, (__int64)&v14);
    sub_1804F3CB0(&v14);
    if ( v3 < 0 )
    {
      v10 = v3;
      v11 = 941;
LABEL_11:
      sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      goto LABEL_13;
    }
    *(_BYTE *)(a1 + 260) = 1;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
LABEL_18:
    v3 = 0;
    goto LABEL_19;
  }
  v3 = -2147024882;
  v4 = 917;
  v5 = -2147024882;
LABEL_6:
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
LABEL_13:
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
LABEL_19:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v3;
}
