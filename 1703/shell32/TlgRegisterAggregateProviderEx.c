/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1800A3AF0
 * Callers:
 *     ATL_DllMain @ 0x1800A713C (ATL_DllMain.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1800B6570 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     DestroyAggregateSession @ 0x18048595C (DestroyAggregateSession.c)
 */

TLG_STATUS TlgRegisterAggregateProviderEx()
{
  void *v0; // rax
  unsigned __int64 v1; // rbx
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int v3; // eax
  unsigned __int64 v4; // rdx
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  GUID v16; // xmm0
  NTSTATUS v17; // eax
  signed int v18; // esi
  GUID v19; // xmm0
  __int64 *v20; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // [rsp+20h] [rbp-28h]
  GUID ProviderId; // [rsp+28h] [rbp-20h] BYREF

  v0 = malloc(0x168uLL);
  v1 = (unsigned __int64)v0;
  if ( !v0 )
    return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1805EB190, 0LL, 0LL);
  memset_0(v0, 0, 0x168uLL);
  InitializeSRWLock((PSRWLOCK)(v1 + 264));
  ThreadpoolTimer = CreateThreadpoolTimer(FlushTimerCallbackUserMode, (PVOID)v1, 0LL);
  *(_QWORD *)(v1 + 344) = ThreadpoolTimer;
  if ( !ThreadpoolTimer )
  {
    free((void *)v1);
    return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1805EB190, 0LL, 0LL);
  }
  *(_QWORD *)(v1 + 328) = &dword_1805EB190;
  *(_QWORD *)(v1 + 312) = 0LL;
  *(_QWORD *)(v1 + 320) = 0LL;
  v3 = 0;
  v4 = 0LL;
  v23 = v1 >> 4;
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  do
  {
    v5 = 1025 * (v3 + *((unsigned __int8 *)&ProviderId.Data1 + v4));
    v6 = 1025 * (*((unsigned __int8 *)&ProviderId.Data1 + v4 + 1) + (v5 ^ (v5 >> 6)));
    v7 = 1025 * (*((unsigned __int8 *)&ProviderId.Data1 + v4 + 2) + (v6 ^ (v6 >> 6)));
    v8 = *((unsigned __int8 *)&ProviderId.Data1 + v4 + 3) + (v7 ^ (v7 >> 6));
    v4 += 4LL;
    v3 = ((unsigned int)(1025 * v8) >> 6) ^ (1025 * v8);
  }
  while ( v4 < 0x10 );
  v9 = 1025
     * (BYTE1(v23) + ((1025 * (v3 + (unsigned __int8)(v1 >> 4))) ^ ((1025 * (v3 + (unsigned __int8)(v1 >> 4))) >> 6)));
  v10 = 1025 * (BYTE2(v23) + (v9 ^ (v9 >> 6)));
  v11 = 1025 * (BYTE3(v23) + (v10 ^ (v10 >> 6)));
  v12 = 1025 * (BYTE4(v23) + (v11 ^ (v11 >> 6)));
  v13 = 1025 * (BYTE5(v23) + (v12 ^ (v12 >> 6)));
  v14 = 1025 * (BYTE6(v23) + (v13 ^ (v13 >> 6)));
  v15 = 9 * (((1025 * (HIBYTE(v23) + (v14 ^ (v14 >> 6)))) >> 6) ^ (1025 * (HIBYTE(v23) + (v14 ^ (v14 >> 6)))));
  *(_DWORD *)(v1 + 352) = 32769 * (v15 ^ (v15 >> 11)) % 0x927C0 + 600000;
  v16 = (GUID)*((_OWORD *)EventInformation - 1);
  qword_1805EB1C0 = v1;
  qword_1805EB1B8 = (__int64)RegisteredProviderEtwCallback;
  ProviderId = v16;
  v17 = EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1805EB190, &qword_1805EB1B0);
  v18 = v17;
  if ( v17 )
  {
    if ( v17 > 0 )
      v18 = (unsigned __int16)v17 | 0x80070000;
    if ( v18 < 0 )
    {
      DestroyAggregateSession((void *)v1);
      return v18;
    }
  }
  else
  {
    EtwEventSetInformation(
      qword_1805EB1B0,
      (EVENT_INFO_CLASS)2,
      EventInformation,
      *(unsigned __int16 *)EventInformation);
  }
  AcquireSRWLockExclusive(&stru_1805EF340);
  if ( !qword_1805EF348 )
  {
    v19 = (GUID)*((_OWORD *)off_1805EB238 - 1);
    qword_1805EB260 = 0LL;
    qword_1805EB258 = (__int64)TlgAggregateInternalProviderCallback;
    ProviderId = v19;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1805EB230, &qword_1805EB250) )
      EtwEventSetInformation(qword_1805EB250, (EVENT_INFO_CLASS)2, off_1805EB238, *(unsigned __int16 *)off_1805EB238);
  }
  v20 = &qword_1805EF348;
  if ( qword_1805EF348 )
  {
    while ( 1 )
    {
      v22 = *v20;
      if ( *(int **)(v22 + 328) == &dword_1805EB190 )
        break;
      v20 = (__int64 *)(v22 + 336);
      if ( !*v20 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    *v20 = v1;
  }
  ReleaseSRWLockExclusive(&stru_1805EF340);
  return 0;
}
