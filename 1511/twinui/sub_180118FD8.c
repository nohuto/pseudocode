/*
 * XREFs of sub_180118FD8 @ 0x180118FD8
 * Callers:
 *     sub_180118D70 @ 0x180118D70 (sub_180118D70.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180118FD8(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  PSRWLOCK *p_SRWLock; // rax
  char v8; // si
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rbx
  RTL_SRWLOCK *v13; // rbx
  RTL_SRWLOCK *v14; // rbx
  DWORD CurrentThreadId; // eax
  int v16; // r10d
  const GUID *v17; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-59h] BYREF
  PSRWLOCK v19; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-49h] BYREF
  PSRWLOCK *v21; // [rsp+60h] [rbp-29h]
  int v22; // [rsp+68h] [rbp-21h]
  int v23; // [rsp+6Ch] [rbp-1Dh]
  const WCHAR *v24; // [rsp+70h] [rbp-19h] BYREF
  const WCHAR *v25[3]; // [rsp+80h] [rbp-9h] BYREF
  int v26; // [rsp+98h] [rbp+Fh]
  int v27; // [rsp+9Ch] [rbp+13h]
  int v28; // [rsp+108h] [rbp+7Fh] BYREF

  v28 = a4;
  LODWORD(SRWLock) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v13 = *(RTL_SRWLOCK **)(a1 + 312);
    v8 = 1;
    if ( v13 )
      ++v13;
    v14 = v13 + 31;
    AcquireSRWLockExclusive(v14);
    p_SRWLock = &v19;
    v19 = v14;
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
  if ( (v8 & 1) != 0 && v19 )
    ReleaseSRWLockExclusive(v19);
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
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v12 > 5u
    && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v23 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    v22 = 4;
    v21 = &SRWLock;
    sub_1800C7728(&v24, a2);
    sub_1800C7728(v25, a3);
    v27 = 0;
    v25[2] = (const WCHAR *)&v28;
    v26 = v16;
    v17 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(v12, byte_1806438E8, (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL), v17, 6u, (PEVENT_DATA_DESCRIPTOR)v20);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_1800A4DB0(a1 + 8);
}
