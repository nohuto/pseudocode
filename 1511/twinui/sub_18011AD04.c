/*
 * XREFs of sub_18011AD04 @ 0x18011AD04
 * Callers:
 *     sub_180119FE8 @ 0x180119FE8 (sub_180119FE8.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18011AD04(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, char a5, char a6, char a7)
{
  PSRWLOCK *p_SRWLock; // rax
  char v11; // si
  RTL_SRWLOCK *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rbx
  RTL_SRWLOCK *v16; // rbx
  RTL_SRWLOCK *v17; // rbx
  DWORD CurrentThreadId; // eax
  int v19; // r10d
  const GUID *v20; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-A1h] BYREF
  PSRWLOCK v22; // [rsp+38h] [rbp-99h] BYREF
  _BYTE v23[32]; // [rsp+40h] [rbp-91h] BYREF
  PSRWLOCK *v24; // [rsp+60h] [rbp-71h]
  int v25; // [rsp+68h] [rbp-69h]
  int v26; // [rsp+6Ch] [rbp-65h]
  const WCHAR *v27; // [rsp+70h] [rbp-61h] BYREF
  const WCHAR *v28[3]; // [rsp+80h] [rbp-51h] BYREF
  int v29; // [rsp+98h] [rbp-39h]
  int v30; // [rsp+9Ch] [rbp-35h]
  char *v31; // [rsp+A0h] [rbp-31h]
  int v32; // [rsp+A8h] [rbp-29h]
  int v33; // [rsp+ACh] [rbp-25h]
  char *v34; // [rsp+B0h] [rbp-21h]
  int v35; // [rsp+B8h] [rbp-19h]
  int v36; // [rsp+BCh] [rbp-15h]
  char *v37; // [rsp+C0h] [rbp-11h]
  int v38; // [rsp+C8h] [rbp-9h]
  int v39; // [rsp+CCh] [rbp-5h]
  int v40; // [rsp+138h] [rbp+67h] BYREF

  v40 = a4;
  LODWORD(SRWLock) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v16 = *(RTL_SRWLOCK **)(a1 + 312);
    v11 = 1;
    if ( v16 )
      ++v16;
    v17 = v16 + 31;
    AcquireSRWLockExclusive(v17);
    p_SRWLock = &v22;
    v22 = v17;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v11 = 2;
  }
  v12 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v11 & 1) != 0 && v22 )
    ReleaseSRWLockExclusive(v22);
  v13 = *(_QWORD *)(a1 + 48);
  v14 = *(_QWORD *)(v13 + 40);
  if ( *(_DWORD *)v14 > 5u
    && (*(_QWORD *)(v14 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v14 + 24) & 0x200000000000LL) == *(_QWORD *)(v14 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v13 + 8));
  }
  else
  {
    *(_QWORD *)(v13 + 8) = 0LL;
  }
  *(_DWORD *)v13 = 1;
  if ( v12 )
    ReleaseSRWLockExclusive(v12);
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v15 > 5u
    && (*(_QWORD *)(v15 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v15 + 24) & 0x200000000000LL) == *(_QWORD *)(v15 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v26 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    v25 = 4;
    v24 = &SRWLock;
    sub_1800C7728(&v27, a2);
    sub_1800C7728(v28, a3);
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v39 = 0;
    v31 = &a5;
    v34 = &a6;
    v28[2] = (const WCHAR *)&v40;
    v37 = &a7;
    v29 = v19;
    v32 = v19 - 3;
    v35 = v19 - 3;
    v38 = v19 - 3;
    v20 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(v15, byte_1806437DE, (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL), v20, 9u, (PEVENT_DATA_DESCRIPTOR)v23);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_1800A4DB0(a1 + 8);
}
