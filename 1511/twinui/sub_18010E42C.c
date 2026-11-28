/*
 * XREFs of sub_18010E42C @ 0x18010E42C
 * Callers:
 *     sub_18010E1F0 @ 0x18010E1F0 (sub_18010E1F0.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18010E42C(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, char a5)
{
  __int64 v8; // rdi
  _DWORD *v9; // rcx
  RTL_SRWLOCK *v10; // rcx
  __int64 v11; // rdi
  DWORD CurrentThreadId; // eax
  int v13; // r10d
  const GUID *v14; // rax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-51h] BYREF
  PSRWLOCK *v17; // [rsp+60h] [rbp-31h]
  int v18; // [rsp+68h] [rbp-29h]
  int v19; // [rsp+6Ch] [rbp-25h]
  const WCHAR *v20; // [rsp+70h] [rbp-21h] BYREF
  const WCHAR *v21[3]; // [rsp+80h] [rbp-11h] BYREF
  int v22; // [rsp+98h] [rbp+7h]
  int v23; // [rsp+9Ch] [rbp+Bh]
  char *v24; // [rsp+A0h] [rbp+Fh]
  int v25; // [rsp+A8h] [rbp+17h]
  int v26; // [rsp+ACh] [rbp+1Bh]
  int v27; // [rsp+108h] [rbp+77h] BYREF

  v27 = a4;
  sub_1800A34B8(a1, SRWLock);
  v8 = *(_QWORD *)(a1 + 48);
  v9 = *(_DWORD **)(v8 + 40);
  if ( *v9 > 5u && (unsigned __int8)sub_18010E4F4(v9, 0x200000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  else
    *(_QWORD *)(v8 + 8) = 0LL;
  v10 = SRWLock[0];
  *(_DWORD *)v8 = 1;
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v11 > 5u
    && (*(_QWORD *)(v11 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x200000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v19 = 0;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v18 = 4;
    v17 = SRWLock;
    sub_1800C7728(&v20, a2);
    sub_1800C7728(v21, a3);
    v23 = 0;
    v26 = 0;
    v24 = &a5;
    v21[2] = (const WCHAR *)&v27;
    v22 = v13;
    v25 = 8;
    v14 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(v11, byte_1806436B3, (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL), v14, 7u, (PEVENT_DATA_DESCRIPTOR)v16);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_1800A4DB0(a1 + 8);
}
