/*
 * XREFs of sub_18009D210 @ 0x18009D210
 * Callers:
 *     sub_1800F9FE0 @ 0x1800F9FE0 (sub_1800F9FE0.c)
 * Callees:
 *     sub_1800BF500 @ 0x1800BF500 (sub_1800BF500.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180118540 @ 0x180118540 (sub_180118540.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockExclusive @ 0x18014B254 (ReleaseSRWLockExclusive.c)
 *     AcquireSRWLockExclusive @ 0x18014B278 (AcquireSRWLockExclusive.c)
 */

__int64 __fastcall sub_18009D210(__int64 a1, int a2)
{
  void (__fastcall *v3)(_QWORD, PSRWLOCK *); // rdi
  __int64 v4; // rbx
  int v5; // r15d
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64); // rsi
  __int64 v13; // r8
  void (__fastcall *v14)(__int64); // rdi
  void *retaddr; // [rsp+58h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+68h] [rbp+10h]

  v18 = a2;
  v3 = *(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 40) + 24LL);
  if ( (char *)v3 == (char *)sub_1800BF500 )
    sub_1800BF500(*(_QWORD *)(a1 + 40), &SRWLock);
  else
    v3(*(_QWORD *)(a1 + 40), &SRWLock);
  v4 = 0LL;
  v5 = -2147024809;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 56));
  v6 = *(_QWORD *)(a1 + 72);
  v7 = 0LL;
  if ( v6 )
  {
    while ( 1 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v7) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v7));
      if ( v8 == v18 )
        break;
      if ( ++v7 >= v6 )
        goto LABEL_17;
    }
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 8 * v7) )
    {
      v4 = *(_QWORD *)(v9 + 8 * v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    if ( v7 < *(_QWORD *)(a1 + 72) )
    {
      v10 = *(_QWORD *)(a1 + 64);
      v11 = *(_QWORD *)(v10 + 8 * v7);
      if ( v11 )
      {
        *(_QWORD *)(v10 + 8 * v7) = 0LL;
        v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL);
        if ( (char *)v12 == (char *)sub_180118540 )
          sub_180118540(v11);
        else
          v12(v11);
      }
      v13 = *(_QWORD *)(a1 + 72);
      if ( v7 != v13 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 64) + 8 * v7),
          (const void *)(*(_QWORD *)(a1 + 64) + 8 * v7 + 8),
          8 * (v13 - v7) - 8);
      --*(_QWORD *)(a1 + 72);
    }
    v5 = 0;
  }
LABEL_17:
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 56));
  if ( v4 )
  {
    v14 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v14 == (char *)sub_180118540 )
      sub_180118540(v4);
    else
      v14(v4);
  }
  if ( v5 < 0 )
    sub_1800E45D0(
      retaddr,
      64LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (unsigned int)v5);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v5;
}
