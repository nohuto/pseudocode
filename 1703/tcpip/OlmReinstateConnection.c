/*
 * XREFs of OlmReinstateConnection @ 0x1C0125CA0
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     CleanupConnectionBlock @ 0x1C012430C (CleanupConnectionBlock.c)
 *     GetAfInfoForOcb @ 0x1C0124430 (GetAfInfoForOcb.c)
 *     IsAfActiveForOcb @ 0x1C0124590 (IsAfActiveForOcb.c)
 *     OlmUpdateStatistics @ 0x1C01261D0 (OlmUpdateStatistics.c)
 *     Template_qqqqpq @ 0x1C0126500 (Template_qqqqpq.c)
 */

bool __fastcall OlmReinstateConnection(__int64 a1, int a2, bool *a3, _DWORD *a4, _DWORD *a5, _QWORD *a6)
{
  __int64 v6; // rbx
  int v9; // r12d
  __int64 v10; // rsi
  bool v11; // r12
  __int64 AfInfoForOcb; // r13
  unsigned __int128 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 MicrosecondCount; // rcx
  int v16; // r9d
  __int64 v17; // rax
  int v18; // eax
  __int64 *v19; // rax
  __int64 v20; // rdx
  bool result; // al
  int v22; // [rsp+28h] [rbp-90h]
  char v23; // [rsp+30h] [rbp-88h]
  unsigned int LockArray_high; // [rsp+50h] [rbp-68h]
  _QWORD v25[2]; // [rsp+60h] [rbp-58h] BYREF

  v6 = *(_QWORD *)(a1 + 696);
  v9 = *(_DWORD *)(v6 + 80);
  v10 = *(_QWORD *)(v6 + 56);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a4 = *(_DWORD *)(v6 + 64);
  *a5 = 0;
  *a3 = (*(_DWORD *)(v6 + 80) & 0x4000) != 0;
  v11 = (v9 & 0x800) != 0;
  *(_DWORD *)(v6 + 80) &= 0xFFFFAFFB;
  *(_WORD *)(v6 + 84) = 0;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 24));
  AfInfoForOcb = GetAfInfoForOcb(v6);
  --*(_DWORD *)(AfInfoForOcb + 40);
  OlmUpdateStatistics(0LL, v10, 0LL);
  if ( !*(_DWORD *)(AfInfoForOcb + 40) && !(unsigned __int8)IsAfActiveForOcb(v6) )
    KeSetEvent((PRKEVENT)(AfInfoForOcb + 16), 0, 0);
  if ( a2 == -1073741670 )
  {
    *(_DWORD *)(v10 + 344) = *(_DWORD *)(v10 + 72) + *(_DWORD *)(v10 + 128);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    v13 = MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v14 = MicrosecondCount / 0x3E8;
    *(_DWORD *)(v10 + 348) = v14;
  }
  else if ( a2 == -1073741637 )
  {
    *(_DWORD *)(v10 + 308) &= 0xFFFFFFF3;
    *(_DWORD *)(v10 + 168) |= 4u;
  }
  if ( *(_DWORD *)(v6 + 16) == 3 )
    --*(_DWORD *)(v10 + 336);
  *(_DWORD *)(v6 + 16) = 0;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(v14) = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v16 = *(_DWORD *)(a1 + 108);
        v25[1] = 0LL;
        v23 = *(_DWORD *)(a1 + 344);
        v22 = *(_DWORD *)(a1 + 128);
        v25[0] = a1;
        Template_qqqqpq(v14, DWORD2(v13), (unsigned int)v25, v16, 0, v22, v23, a1, a2);
      }
    }
  }
  v17 = *(_QWORD *)(a1 + 696);
  *(_QWORD *)(v17 + 32) = 0LL;
  *a6 = *(_QWORD *)(v17 + 24);
  v18 = *(_DWORD *)(v6 + 80);
  if ( (v18 & 1) != 0 || (*(_BYTE *)(a1 + 612) & 8) != 0 || (v18 & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 24));
    if ( (*(_DWORD *)(v6 + 80) & 0x800000) != 0 )
      *a5 |= 1u;
    CleanupConnectionBlock(v6);
  }
  else
  {
    v19 = (__int64 *)(v10 + 424);
    *(_DWORD *)(v6 + 96) = 2;
    v20 = *(_QWORD *)(v10 + 424);
    if ( *(_QWORD *)(v20 + 8) != v10 + 424 )
      __fastfail(3u);
    *(_QWORD *)v6 = v20;
    *(_QWORD *)(v6 + 8) = v19;
    *(_QWORD *)(v20 + 8) = v6;
    *v19 = v6;
    ++*(_DWORD *)(v10 + 440);
    *(_QWORD *)(v6 + 104) = v19;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 24));
  }
  *(_WORD *)(a1 + 120) &= ~0x40u;
  result = v11;
  *(_DWORD *)(a1 + 612) &= ~2u;
  return result;
}
