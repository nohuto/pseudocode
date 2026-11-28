/*
 * XREFs of sub_180119350 @ 0x180119350
 * Callers:
 *     sub_1801190D4 @ 0x1801190D4 (sub_1801190D4.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180119350(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, char a5)
{
  PSRWLOCK *p_SRWLock; // rax
  char v9; // si
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  RTL_SRWLOCK *v14; // rbx
  RTL_SRWLOCK *v15; // rbx
  DWORD CurrentThreadId; // eax
  int v17; // r10d
  const GUID *v18; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-71h] BYREF
  PSRWLOCK v20; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-61h] BYREF
  PSRWLOCK *v22; // [rsp+60h] [rbp-41h]
  int v23; // [rsp+68h] [rbp-39h]
  int v24; // [rsp+6Ch] [rbp-35h]
  const WCHAR *v25; // [rsp+70h] [rbp-31h] BYREF
  const WCHAR *v26[3]; // [rsp+80h] [rbp-21h] BYREF
  int v27; // [rsp+98h] [rbp-9h]
  int v28; // [rsp+9Ch] [rbp-5h]
  char *v29; // [rsp+A0h] [rbp-1h]
  int v30; // [rsp+A8h] [rbp+7h]
  int v31; // [rsp+ACh] [rbp+Bh]
  int v32; // [rsp+118h] [rbp+77h] BYREF

  v32 = a4;
  LODWORD(SRWLock) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v14 = *(RTL_SRWLOCK **)(a1 + 312);
    v9 = 1;
    if ( v14 )
      ++v14;
    v15 = v14 + 31;
    AcquireSRWLockExclusive(v15);
    p_SRWLock = &v20;
    v20 = v15;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v9 = 2;
  }
  v10 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v9 & 1) != 0 && v20 )
    ReleaseSRWLockExclusive(v20);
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
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v13 > 5u
    && (*(_QWORD *)(v13 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v13 + 24) & 0x200000000000LL) == *(_QWORD *)(v13 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    v23 = 4;
    v22 = &SRWLock;
    sub_1800C7728(&v25, a2);
    sub_1800C7728(v26, a3);
    v28 = 0;
    v31 = 0;
    v29 = &a5;
    v26[2] = (const WCHAR *)&v32;
    v27 = v17;
    v30 = 8;
    v18 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(v13, byte_180643890, (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL), v18, 7u, (PEVENT_DATA_DESCRIPTOR)v21);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_1800A4DB0(a1 + 8);
}
