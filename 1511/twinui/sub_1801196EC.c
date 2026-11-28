/*
 * XREFs of sub_1801196EC @ 0x1801196EC
 * Callers:
 *     sub_18011944C @ 0x18011944C (sub_18011944C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

int __fastcall sub_1801196EC(__int64 a1, const WCHAR *a2, const WCHAR *a3, char a4)
{
  PSRWLOCK *p_SRWLock; // rax
  char v8; // si
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned __int128 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rdi
  DWORD v16; // eax
  __int64 v17; // rsi
  DWORD v18; // r14d
  __int64 v19; // rsi
  signed __int64 i; // rcx
  RTL_SRWLOCK *v21; // rbx
  RTL_SRWLOCK *v22; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v24; // rax
  signed __int64 v25; // rax
  signed __int64 v26; // rtt
  DWORD v28; // [rsp+30h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-61h] BYREF
  PSRWLOCK v30; // [rsp+40h] [rbp-59h] BYREF
  char v31[32]; // [rsp+50h] [rbp-49h] BYREF
  DWORD *v32; // [rsp+70h] [rbp-29h]
  int v33; // [rsp+78h] [rbp-21h]
  int v34; // [rsp+7Ch] [rbp-1Dh]
  const WCHAR *v35; // [rsp+80h] [rbp-19h] BYREF
  const WCHAR *v36[3]; // [rsp+90h] [rbp-9h] BYREF
  int v37; // [rsp+A8h] [rbp+Fh]
  int v38; // [rsp+ACh] [rbp+13h]
  char v39; // [rsp+118h] [rbp+7Fh] BYREF

  v39 = a4;
  v28 = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v21 = *(RTL_SRWLOCK **)(a1 + 312);
    v8 = 1;
    if ( v21 )
      ++v21;
    v22 = v21 + 31;
    AcquireSRWLockExclusive(v22);
    p_SRWLock = &v30;
    v30 = v22;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v8 = 2;
  }
  v9 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v8 & 1) != 0 && v30 )
    ReleaseSRWLockExclusive(v30);
  v10 = *(_QWORD *)(a1 + 48);
  v11 = *(_QWORD *)(v10 + 40);
  if ( *(_DWORD *)v11 > 5u
    && (*(_QWORD *)(v11 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x200000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v10 + 8));
  }
  else
  {
    *(_QWORD *)(v10 + 8) = 0LL;
  }
  *(_DWORD *)v10 = 1;
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  *(_QWORD *)&v12 = *(_QWORD *)(a1 + 48);
  v13 = *(_QWORD *)(v12 + 40);
  if ( *(_DWORD *)v13 > 5u && (*(_QWORD *)(v13 + 16) & 0x200000000000LL) != 0 )
  {
    *(_QWORD *)&v12 = *(_QWORD *)(v13 + 24) & 0x200000000000LL;
    if ( (_QWORD)v12 == *(_QWORD *)(v13 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      v28 = CurrentThreadId;
      v33 = 4;
      v32 = &v28;
      sub_1800C7728(&v35, a2);
      sub_1800C7728(v36, a3);
      v38 = 0;
      v36[2] = (const WCHAR *)&v39;
      v37 = 1;
      v24 = (const GUID *)sub_18014A484(a1);
      LODWORD(v12) = sub_1800AEDB0(
                       v13,
                       byte_18064370B,
                       (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                       v24,
                       6u,
                       (PEVENT_DATA_DESCRIPTOR)v31);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v14 = a1 + 8;
    v15 = qword_18075F670;
    if ( !qword_18075F670 )
      goto LABEL_24;
    v16 = GetCurrentThreadId();
    v17 = v16;
    v18 = v16;
    v12 = v16 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
    v19 = v17 - 20LL * (*((_QWORD *)&v12 + 1) >> 4);
    for ( i = *(_QWORD *)(v15 + 8 * v19); i; i = *(_QWORD *)(i + 16) )
    {
      if ( *(_DWORD *)(i + 8) == v18 )
        goto LABEL_21;
    }
    *(_QWORD *)&v12 = malloc(0x18uLL);
    i = v12;
    if ( (_QWORD)v12 )
    {
      *(_QWORD *)v12 = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_DWORD *)(v12 + 8) = v18;
      _m_prefetchw((const void *)(v15 + 8 * v19));
      do
      {
        v25 = *(_QWORD *)(v15 + 8 * v19);
        *(_QWORD *)(i + 16) = v25;
        v26 = v25;
        *(_QWORD *)&v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8 * v19), i, v25);
      }
      while ( v26 != (_QWORD)v12 );
    }
    else
    {
LABEL_24:
      i = 0LL;
    }
LABEL_21:
    *(_QWORD *)v14 = i;
    if ( i )
    {
      *(_QWORD *)(v14 + 16) = *(_QWORD *)i;
      *(_QWORD *)i = v14;
      LODWORD(v12) = GetCurrentThreadId();
      *(_DWORD *)(v14 + 24) = v12;
    }
  }
  return v12;
}
