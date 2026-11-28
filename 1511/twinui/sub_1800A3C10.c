/*
 * XREFs of sub_1800A3C10 @ 0x1800A3C10
 * Callers:
 *     sub_1800A2E30 @ 0x1800A2E30 (sub_1800A2E30.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

int __fastcall sub_1800A3C10(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  unsigned __int128 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rsi
  DWORD v15; // eax
  __int64 v16; // r8
  DWORD v17; // ebx
  __int64 v18; // r8
  signed __int64 v19; // rcx
  signed __int64 *v20; // rsi
  RTL_SRWLOCK *v21; // rbx
  RTL_SRWLOCK *v22; // rbx
  RTL_SRWLOCK *v23; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v25; // rax
  signed __int64 v26; // rax
  signed __int64 v27; // rtt
  DWORD v29; // [rsp+30h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-B0h] BYREF
  PSRWLOCK v31; // [rsp+40h] [rbp-A8h] BYREF
  char v32[32]; // [rsp+50h] [rbp-98h] BYREF
  DWORD *v33; // [rsp+70h] [rbp-78h]
  __int64 v34; // [rsp+78h] [rbp-70h]
  char v35[16]; // [rsp+80h] [rbp-68h] BYREF
  char v36[16]; // [rsp+90h] [rbp-58h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  v29 = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v21 = *(RTL_SRWLOCK **)(a1 + 312);
    v6 = 1;
    if ( v21 )
      v22 = v21 + 1;
    else
      v22 = 0LL;
    v23 = v22 + 31;
    AcquireSRWLockExclusive(v23);
    p_SRWLock = &v31;
    v31 = v23;
  }
  else
  {
    v6 = 2;
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
  }
  v8 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v31 )
    ReleaseSRWLockExclusive(v31);
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(_QWORD *)(v9 + 40);
  if ( *(_DWORD *)v10 > 5u
    && (*(_QWORD *)(v10 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v10 + 24) & 0x200000000000LL) == *(_QWORD *)(v10 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v9 + 8));
  }
  else
  {
    *(_QWORD *)(v9 + 8) = 0LL;
  }
  *(_DWORD *)v9 = 1;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  *(_QWORD *)&v11 = *(_QWORD *)(a1 + 48);
  v12 = *(_QWORD *)(v11 + 40);
  if ( *(_DWORD *)v12 > 5u && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0 )
  {
    *(_QWORD *)&v11 = *(_QWORD *)(v12 + 24) & 0x200000000000LL;
    if ( (_QWORD)v11 == *(_QWORD *)(v12 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      v29 = CurrentThreadId;
      v33 = &v29;
      sub_1800C7728(v35, a2);
      sub_1800C7728(v36, a3);
      v25 = sub_18014A484(a1);
      LODWORD(v11) = sub_1800AEDB0(v12, &unk_180643954, *(_QWORD *)(a1 + 48) + 8LL, v25, 5, v32);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v13 = a1 + 8;
    if ( *(_DWORD *)(v13 + 24) )
    {
      sub_1801E4E20(retaddr, 1893LL, "internal\\sdk\\inc\\wil\\Result.h");
      __debugbreak();
    }
    v14 = qword_18075F670;
    if ( !qword_18075F670 )
      goto LABEL_24;
    v15 = GetCurrentThreadId();
    v16 = v15;
    v17 = v15;
    v11 = v15 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
    v18 = v16 - 20LL * (*((_QWORD *)&v11 + 1) >> 4);
    v19 = *(_QWORD *)(v14 + 8 * v18);
    v20 = (signed __int64 *)(v14 + 8 * v18);
    if ( v19 )
    {
      while ( *(_DWORD *)(v19 + 8) != v17 )
      {
        v19 = *(_QWORD *)(v19 + 16);
        if ( !v19 )
          goto LABEL_36;
      }
      goto LABEL_21;
    }
LABEL_36:
    *(_QWORD *)&v11 = malloc(0x18uLL);
    v19 = v11;
    if ( (_QWORD)v11 )
    {
      *(_QWORD *)v11 = 0LL;
      *(_DWORD *)(v11 + 8) = v17;
      *(_QWORD *)(v11 + 16) = 0LL;
      _m_prefetchw(v20);
      do
      {
        v26 = *v20;
        *(_QWORD *)(v19 + 16) = *v20;
        v27 = v26;
        *(_QWORD *)&v11 = _InterlockedCompareExchange64(v20, v19, v26);
      }
      while ( v27 != (_QWORD)v11 );
    }
    else
    {
LABEL_24:
      v19 = 0LL;
    }
LABEL_21:
    *(_QWORD *)v13 = v19;
    if ( v19 )
    {
      *(_QWORD *)(v13 + 16) = *(_QWORD *)v19;
      *(_QWORD *)v19 = v13;
      LODWORD(v11) = GetCurrentThreadId();
      *(_DWORD *)(v13 + 24) = v11;
    }
  }
  return v11;
}
