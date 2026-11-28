/*
 * XREFs of sub_1800AA1CC @ 0x1800AA1CC
 * Callers:
 *     sub_1800A9F54 @ 0x1800A9F54 (sub_1800A9F54.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

int __fastcall sub_1800AA1CC(__int64 a1)
{
  PSRWLOCK *p_SRWLock; // rax
  char v3; // si
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int128 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbx
  DWORD v11; // eax
  __int64 v12; // rsi
  DWORD v13; // r14d
  __int64 v14; // rsi
  signed __int64 i; // rcx
  RTL_SRWLOCK *v16; // rbx
  RTL_SRWLOCK *v17; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v19; // rax
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  DWORD v23; // [rsp+30h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-48h] BYREF
  PSRWLOCK v25; // [rsp+40h] [rbp-40h] BYREF
  char v26[32]; // [rsp+48h] [rbp-38h] BYREF
  DWORD *v27; // [rsp+68h] [rbp-18h]
  int v28; // [rsp+70h] [rbp-10h]
  int v29; // [rsp+74h] [rbp-Ch]
  void *retaddr; // [rsp+98h] [rbp+18h]

  v23 = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v16 = *(RTL_SRWLOCK **)(a1 + 312);
    v3 = 1;
    if ( v16 )
      ++v16;
    v17 = v16 + 31;
    AcquireSRWLockExclusive(v17);
    p_SRWLock = &v25;
    v25 = v17;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v3 = 2;
  }
  v4 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v3 & 1) != 0 && v25 )
    ReleaseSRWLockExclusive(v25);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_QWORD *)(v5 + 40);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x200000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v5 + 8));
  }
  else
  {
    *(_QWORD *)(v5 + 8) = 0LL;
  }
  *(_DWORD *)v5 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  *(_QWORD *)&v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_QWORD *)(v7 + 40);
  if ( *(_DWORD *)v8 > 5u && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0 )
  {
    *(_QWORD *)&v7 = *(_QWORD *)(v8 + 24) & 0x200000000000LL;
    if ( (_QWORD)v7 == *(_QWORD *)(v8 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v29 = 0;
      v23 = CurrentThreadId;
      v27 = &v23;
      v28 = 4;
      v19 = sub_18014A484(a1);
      LODWORD(v7) = sub_1800AEDB0(v8, &unk_1806429C6, *(_QWORD *)(a1 + 48) + 8LL, v19, 3, v26);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v9 = a1 + 8;
    if ( *(_DWORD *)(v9 + 24) )
    {
      sub_1801E4E20(retaddr, 1893LL, "internal\\sdk\\inc\\wil\\Result.h");
      __debugbreak();
    }
    v10 = qword_18075F670;
    if ( !qword_18075F670 )
      goto LABEL_25;
    v11 = GetCurrentThreadId();
    v12 = v11;
    v13 = v11;
    v7 = v11 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
    v14 = v12 - 20LL * (*((_QWORD *)&v7 + 1) >> 4);
    for ( i = *(_QWORD *)(v10 + 8 * v14); i; i = *(_QWORD *)(i + 16) )
    {
      if ( *(_DWORD *)(i + 8) == v13 )
        goto LABEL_22;
    }
    *(_QWORD *)&v7 = malloc(0x18uLL);
    i = v7;
    if ( (_QWORD)v7 )
    {
      *(_QWORD *)v7 = 0LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_DWORD *)(v7 + 8) = v13;
      _m_prefetchw((const void *)(v10 + 8 * v14));
      do
      {
        v20 = *(_QWORD *)(v10 + 8 * v14);
        *(_QWORD *)(i + 16) = v20;
        v21 = v20;
        *(_QWORD *)&v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8 * v14), i, v20);
      }
      while ( v21 != (_QWORD)v7 );
    }
    else
    {
LABEL_25:
      i = 0LL;
    }
LABEL_22:
    *(_QWORD *)v9 = i;
    if ( i )
    {
      *(_QWORD *)(v9 + 16) = *(_QWORD *)i;
      *(_QWORD *)i = v9;
      LODWORD(v7) = GetCurrentThreadId();
      *(_DWORD *)(v9 + 24) = v7;
    }
  }
  return v7;
}
