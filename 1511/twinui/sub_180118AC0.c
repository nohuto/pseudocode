/*
 * XREFs of sub_180118AC0 @ 0x180118AC0
 * Callers:
 *     sub_1801187F0 @ 0x1801187F0 (sub_1801187F0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

int __fastcall sub_180118AC0(__int64 a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4)
{
  char v8; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int128 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rsi
  DWORD v17; // eax
  __int64 v18; // r8
  DWORD v19; // ebx
  __int64 v20; // r8
  signed __int64 v21; // rcx
  signed __int64 *v22; // rsi
  RTL_SRWLOCK *v23; // rbx
  RTL_SRWLOCK *v24; // rbx
  RTL_SRWLOCK *v25; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v27; // rax
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  DWORD v31; // [rsp+30h] [rbp-D8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK v33; // [rsp+40h] [rbp-C8h] BYREF
  char v34[32]; // [rsp+50h] [rbp-B8h] BYREF
  DWORD *v35; // [rsp+70h] [rbp-98h]
  __int64 v36; // [rsp+78h] [rbp-90h]
  const WCHAR *v37; // [rsp+80h] [rbp-88h] BYREF
  const WCHAR *v38; // [rsp+90h] [rbp-78h] BYREF
  const WCHAR *v39; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+108h] [rbp+0h]

  v31 = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v23 = *(RTL_SRWLOCK **)(a1 + 312);
    v8 = 1;
    if ( v23 )
      v24 = v23 + 1;
    else
      v24 = 0LL;
    v25 = v24 + 31;
    AcquireSRWLockExclusive(v25);
    p_SRWLock = &v33;
    v33 = v25;
  }
  else
  {
    v8 = 2;
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
  }
  v10 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v8 & 1) != 0 && v33 )
    ReleaseSRWLockExclusive(v33);
  v11 = *(_QWORD *)(a1 + 48);
  v12 = *(_QWORD *)(v11 + 40);
  if ( *(_DWORD *)v12 > 5u
    && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v11 + 8));
  }
  else
  {
    *(_QWORD *)(v11 + 8) = 0LL;
  }
  *(_DWORD *)v11 = 1;
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  *(_QWORD *)&v13 = *(_QWORD *)(a1 + 48);
  v14 = *(_QWORD *)(v13 + 40);
  if ( *(_DWORD *)v14 > 5u && (*(_QWORD *)(v14 + 16) & 0x200000000000LL) != 0 )
  {
    *(_QWORD *)&v13 = *(_QWORD *)(v14 + 24) & 0x200000000000LL;
    if ( (_QWORD)v13 == *(_QWORD *)(v14 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v36 = 4LL;
      v31 = CurrentThreadId;
      v35 = &v31;
      sub_1800C7728(&v37, a2);
      sub_1800C7728(&v38, a3);
      sub_1800C7728(&v39, a4);
      v27 = (const GUID *)sub_18014A484(a1);
      LODWORD(v13) = sub_1800AEDB0(
                       v14,
                       byte_180644E1E,
                       (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                       v27,
                       6u,
                       (PEVENT_DATA_DESCRIPTOR)v34);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v15 = a1 + 8;
    if ( *(_DWORD *)(v15 + 24) )
    {
      sub_1801E4E20(retaddr, 1893LL, "internal\\sdk\\inc\\wil\\Result.h");
      __debugbreak();
    }
    v16 = qword_18075F670;
    if ( !qword_18075F670 )
      goto LABEL_24;
    v17 = GetCurrentThreadId();
    v18 = v17;
    v19 = v17;
    v13 = v17 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
    v20 = v18 - 20LL * (*((_QWORD *)&v13 + 1) >> 4);
    v21 = *(_QWORD *)(v16 + 8 * v20);
    v22 = (signed __int64 *)(v16 + 8 * v20);
    if ( v21 )
    {
      while ( *(_DWORD *)(v21 + 8) != v19 )
      {
        v21 = *(_QWORD *)(v21 + 16);
        if ( !v21 )
          goto LABEL_36;
      }
      goto LABEL_21;
    }
LABEL_36:
    *(_QWORD *)&v13 = malloc(0x18uLL);
    v21 = v13;
    if ( (_QWORD)v13 )
    {
      *(_QWORD *)v13 = 0LL;
      *(_DWORD *)(v13 + 8) = v19;
      *(_QWORD *)(v13 + 16) = 0LL;
      _m_prefetchw(v22);
      do
      {
        v28 = *v22;
        *(_QWORD *)(v21 + 16) = *v22;
        v29 = v28;
        *(_QWORD *)&v13 = _InterlockedCompareExchange64(v22, v21, v28);
      }
      while ( v29 != (_QWORD)v13 );
    }
    else
    {
LABEL_24:
      v21 = 0LL;
    }
LABEL_21:
    *(_QWORD *)v15 = v21;
    if ( v21 )
    {
      *(_QWORD *)(v15 + 16) = *(_QWORD *)v21;
      *(_QWORD *)v21 = v15;
      LODWORD(v13) = GetCurrentThreadId();
      *(_DWORD *)(v15 + 24) = v13;
    }
  }
  return v13;
}
