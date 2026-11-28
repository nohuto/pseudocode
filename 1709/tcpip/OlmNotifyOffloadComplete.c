/*
 * XREFs of OlmNotifyOffloadComplete @ 0x1C012BE64
 * Callers:
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqqpq @ 0x1C012B304 (McTemplateK0qqqqpq.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 *     OlmQueryResetUpdatePending @ 0x1C012CAC0 (OlmQueryResetUpdatePending.c)
 *     OlmUpdateStatistics @ 0x1C012D18C (OlmUpdateStatistics.c)
 *     UpdateOffloadPriority @ 0x1C012D530 (UpdateOffloadPriority.c)
 *     TcpInitiateUpload @ 0x1C0133D9C (TcpInitiateUpload.c)
 *     TcpUpdateOffload @ 0x1C0135FE4 (TcpUpdateOffload.c)
 */

void __fastcall OlmNotifyOffloadComplete(PKSPIN_LOCK SpinLock, KIRQL a2, __int64 a3)
{
  KSPIN_LOCK v3; // rsi
  bool v6; // zf
  __int64 v7; // r14
  int v8; // r9d
  _DWORD *v9; // rax
  __int64 v10; // rcx
  GUID v11; // [rsp+50h] [rbp-38h] BYREF

  v3 = SpinLock[87];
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
    TcpInitiateUpload(SpinLock);
  }
  else
  {
    *(_DWORD *)(v3 + 16) = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
    {
      v8 = *((_DWORD *)SpinLock + 27);
      *(_QWORD *)&v11.Data1 = SpinLock;
      *(_QWORD *)v11.Data4 = 0LL;
      McTemplateK0qqqqpq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        2LL,
        &v11,
        v8,
        2,
        *((_DWORD *)SpinLock + 32),
        *((_DWORD *)SpinLock + 86),
        (char)SpinLock,
        0);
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
    if ( (unsigned __int8)OlmQueryResetUpdatePending(SpinLock) )
    {
      if ( (int)TcpUpdateOffload(SpinLock) < 0 )
        OlmNotifyUploadIndicate(SpinLock);
    }
    else
    {
      KeReleaseSpinLock(SpinLock, a2);
    }
  }
}
