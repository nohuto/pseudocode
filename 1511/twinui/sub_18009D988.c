/*
 * XREFs of sub_18009D988 @ 0x18009D988
 * Callers:
 *     sub_180007010 @ 0x180007010 (sub_180007010.c)
 *     sub_18001CFA0 @ 0x18001CFA0 (sub_18001CFA0.c)
 *     sub_1800212E0 @ 0x1800212E0 (sub_1800212E0.c)
 *     sub_18004B610 @ 0x18004B610 (sub_18004B610.c)
 *     sub_18009E570 @ 0x18009E570 (sub_18009E570.c)
 *     sub_18009F0A0 @ 0x18009F0A0 (sub_18009F0A0.c)
 *     sub_1801F2160 @ 0x1801F2160 (sub_1801F2160.c)
 *     sub_180205210 @ 0x180205210 (sub_180205210.c)
 *     sub_180205BD0 @ 0x180205BD0 (sub_180205BD0.c)
 *     sub_180233BE0 @ 0x180233BE0 (sub_180233BE0.c)
 *     sub_1803CC5F0 @ 0x1803CC5F0 (sub_1803CC5F0.c)
 *     sub_1803CC610 @ 0x1803CC610 (sub_1803CC610.c)
 *     sub_18049C440 @ 0x18049C440 (sub_18049C440.c)
 *     sub_1804E4120 @ 0x1804E4120 (sub_1804E4120.c)
 *     sub_1805037E0 @ 0x1805037E0 (sub_1805037E0.c)
 *     sub_180519000 @ 0x180519000 (sub_180519000.c)
 *     sub_180529570 @ 0x180529570 (sub_180529570.c)
 * Callees:
 *     sub_180118540 @ 0x180118540 (sub_180118540.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockExclusive @ 0x18014B254 (ReleaseSRWLockExclusive.c)
 *     AcquireSRWLockExclusive @ 0x18014B278 (AcquireSRWLockExclusive.c)
 */

__int64 __fastcall sub_18009D988(RTL_SRWLOCK *a1, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // r15d
  PVOID Ptr; // r12
  void *v6; // rbp
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64); // rsi
  _BYTE *v11; // r8
  void (__fastcall *v12)(__int64); // rdi

  v3 = 0LL;
  v4 = -2147024809;
  AcquireSRWLockExclusive(a1 + 1);
  Ptr = a1[3].Ptr;
  v6 = 0LL;
  if ( Ptr )
  {
    while ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)a1[2].Ptr + (_QWORD)v6) + 32LL))(*((_QWORD *)a1[2].Ptr + (_QWORD)v6)) != a2 )
    {
      v6 = (char *)v6 + 1;
      if ( v6 >= Ptr )
        goto LABEL_13;
    }
    v7 = a1[2].Ptr;
    if ( v7[(_QWORD)v6] )
    {
      v3 = v7[(_QWORD)v6];
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    }
    if ( v6 < a1[3].Ptr )
    {
      v8 = a1[2].Ptr;
      v9 = v8[(_QWORD)v6];
      if ( v9 )
      {
        v8[(_QWORD)v6] = 0LL;
        v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL);
        if ( (char *)v10 == (char *)sub_180118540 )
          sub_180118540(v9);
        else
          v10(v9);
      }
      v11 = a1[3].Ptr;
      if ( v6 != v11 - 1 )
        memmove((char *)a1[2].Ptr + 8 * (_QWORD)v6, (char *)a1[2].Ptr + 8 * (_QWORD)v6 + 8, 8 * (v11 - (_BYTE *)v6) - 8);
      --a1[3].Ptr;
    }
    v4 = 0;
  }
LABEL_13:
  ReleaseSRWLockExclusive(a1 + 1);
  if ( v3 )
  {
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v12 == (char *)sub_180118540 )
      sub_180118540(v3);
    else
      v12(v3);
  }
  return v4;
}
