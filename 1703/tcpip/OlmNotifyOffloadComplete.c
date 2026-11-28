/*
 * XREFs of OlmNotifyOffloadComplete @ 0x1C0124F18
 * Callers:
 *     TcpOffloadComplete @ 0x1C012D9A0 (TcpOffloadComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     OlmNotifyUploadIndicate @ 0x1C01253D8 (OlmNotifyUploadIndicate.c)
 *     OlmQueryResetUpdatePending @ 0x1C0125B08 (OlmQueryResetUpdatePending.c)
 *     OlmUpdateStatistics @ 0x1C01261D0 (OlmUpdateStatistics.c)
 *     Template_qqqqpq @ 0x1C0126500 (Template_qqqqpq.c)
 *     UpdateOffloadPriority @ 0x1C0126634 (UpdateOffloadPriority.c)
 *     TcpInitiateUpload @ 0x1C012D690 (TcpInitiateUpload.c)
 *     TcpUpdateOffload @ 0x1C012F8D0 (TcpUpdateOffload.c)
 */

void __fastcall OlmNotifyOffloadComplete(PKSPIN_LOCK SpinLock, KIRQL a2, __int64 a3)
{
  KSPIN_LOCK v3; // rsi
  PKSPIN_LOCK v5; // rdi
  bool v6; // zf
  __int64 v7; // r14
  int v8; // r9d
  _DWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD v11[2]; // [rsp+50h] [rbp-38h] BYREF

  v3 = SpinLock[87];
  v5 = SpinLock;
  *(_DWORD *)(v3 + 80) &= ~0x1000u;
  v6 = (*(_DWORD *)(v3 + 80) & 0x800005) == 0;
  v7 = *(_QWORD *)(v3 + 56);
  *(_QWORD *)(v3 + 72) = a3;
  if ( !v6 || (*(_DWORD *)(v7 + 308) & 0xA0) != 0 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 24));
    ++*(_DWORD *)(v7 + 336);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 24));
    *(_DWORD *)(v3 + 16) = 3;
    *(_DWORD *)(v3 + 156) = 0;
    TcpInitiateUpload(v5);
  }
  else
  {
    *(_DWORD *)(v3 + 16) = 2;
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(SpinLock) = 512, (*((_WORD *)v5 + 305) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
        {
          v8 = *((_DWORD *)v5 + 27);
          v11[0] = v5;
          v11[1] = 0LL;
          Template_qqqqpq(
            (_DWORD)SpinLock,
            2,
            (unsigned int)v11,
            v8,
            2,
            *((_DWORD *)v5 + 32),
            *((_DWORD *)v5 + 86),
            (char)v5,
            0);
        }
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 24));
    OlmUpdateStatistics(1LL, v7, 0LL);
    UpdateOffloadPriority(v3);
    v9 = (_DWORD *)(v7 + 8 * (*(int *)(v3 + 96) + 2 * (*(int *)(v3 + 96) + 34LL)));
    v10 = *(_QWORD *)v9;
    if ( *(_DWORD **)(*(_QWORD *)v9 + 8LL) != v9 )
      __fastfail(3u);
    *(_QWORD *)v3 = v10;
    *(_QWORD *)(v3 + 8) = v9;
    *(_QWORD *)(v10 + 8) = v3;
    *(_QWORD *)v9 = v3;
    ++v9[4];
    *(_QWORD *)(v3 + 104) = v9;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 24));
    if ( (unsigned __int8)OlmQueryResetUpdatePending(v5) )
    {
      if ( (int)TcpUpdateOffload(v5) < 0 )
        OlmNotifyUploadIndicate(v5);
    }
    else
    {
      KeReleaseSpinLock(v5, a2);
    }
  }
}
