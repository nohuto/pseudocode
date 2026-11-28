/*
 * XREFs of sub_1805293B0 @ 0x1805293B0
 * Callers:
 *     sub_180528DC0 @ 0x180528DC0 (sub_180528DC0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18004AF9C @ 0x18004AF9C (sub_18004AF9C.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC184 @ 0x1800FC184 (sub_1800FC184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803DE574 @ 0x1803DE574 (sub_1803DE574.c)
 *     sub_180528ED4 @ 0x180528ED4 (sub_180528ED4.c)
 */

__int64 __fastcall sub_1805293B0(
        __int64 a1,
        volatile signed __int32 *a2,
        volatile signed __int32 *a3,
        __int64 a4,
        int a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  __int64 v11; // rbx
  unsigned int v12; // edi
  RTL_SRWLOCK **v13; // rax
  RTL_SRWLOCK **v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  v9 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    *((_BYTE *)v9 + 40) = 0;
    *((_DWORD *)v9 + 12) = 0;
    *v9 = off_18069E170;
  }
  else
  {
    v10 = 0LL;
  }
  SRWLock = (PSRWLOCK)v10;
  sub_180007414(&SRWLock);
  if ( *(_QWORD **)(a1 + 16) != v10 )
  {
    SRWLock = (PSRWLOCK)v10;
    sub_180007414(&SRWLock);
    v11 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v10;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v12 = -2147024882;
    sub_1800E45D0(
      (int)retaddr,
      62,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      -2147024882);
    goto LABEL_17;
  }
  v13 = sub_1800E1820((RTL_SRWLOCK *)v10 + 4, &SRWLock);
  v14 = v13;
  if ( (RTL_SRWLOCK **)(a1 + 24) != v13 )
  {
    sub_1803DE574((RTL_SRWLOCK **)(a1 + 24), *v13);
    *v14 = 0LL;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  sub_1800FC184((volatile signed __int32 **)v10 + 1, a2);
  sub_1800FC184((volatile signed __int32 **)v10 + 2, a3);
  sub_18004AF9C(v10 + 3, a4);
  SRWLock = (PSRWLOCK)v10;
  sub_180007414(&SRWLock);
  v17 = sub_180528ED4(v16, v15, a5, &SRWLock);
  v12 = v17;
  if ( v17 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      93,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      v17);
  if ( v10 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
LABEL_17:
    if ( v10 )
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  return v12;
}
