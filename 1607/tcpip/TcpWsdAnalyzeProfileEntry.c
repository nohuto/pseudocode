/*
 * XREFs of TcpWsdAnalyzeProfileEntry @ 0x1C012CEF8
 * Callers:
 *     TcpWsdProcessConnectionSetup @ 0x1C0072764 (TcpWsdProcessConnectionSetup.c)
 *     TcpWsdAnalyzeCacheEntry @ 0x1C012CDF4 (TcpWsdAnalyzeCacheEntry.c)
 *     TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C012D700 (TcpWsdProcessConnectionWsNegotiationFailure.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpWsdMapProfileToProfileCategory @ 0x1C012D5A8 (TcpWsdMapProfileToProfileCategory.c)
 *     TcpWsdPersistParameters @ 0x1C012D60C (TcpWsdPersistParameters.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 */

void __fastcall TcpWsdAnalyzeProfileEntry(
        volatile signed __int32 *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v5; // eax
  unsigned int v6; // ebp
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // edi
  bool v11; // r14
  int v12; // r15d
  _DWORD *ErrorLogEntry; // rax
  int v14; // ecx
  _DWORD *v15; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 MicrosecondCount; // rcx
  __int64 v18; // r8
  unsigned __int128 v19; // rax
  unsigned __int64 v20; // rcx
  char v21; // [rsp+78h] [rbp+10h] BYREF

  v5 = _InterlockedExchangeAdd(a1 + 5, a2);
  v6 = v5 + a2;
  if ( v5 + a2 < v5 || v6 < a2 )
    v6 = a2 + _InterlockedExchangeAdd(a1 + 5, 0x14u);
  v7 = _InterlockedExchangeAdd(a1 + 6, a3);
  v8 = v7 + a3;
  if ( v7 + a3 < v7 || v8 < a3 )
    v8 = a3 + _InterlockedExchangeAdd(a1 + 6, 0x14u);
  v9 = _InterlockedExchangeAdd(a1 + 7, a4);
  v10 = v9 + a4;
  if ( v9 + a4 < v9 || v10 < a4 )
    v10 = a4 + _InterlockedExchangeAdd(a1 + 7, *((_DWORD *)TcpWsdCache + 2));
  v11 = a4 != 0;
  if ( (v10 > *((_DWORD *)TcpWsdCache + 2) || v8 > (unsigned __int64)(v8 + v6) >> 1 && v8 + v6 > 0x14uLL)
    && !_InterlockedCompareExchange(a1 + 4, 1, 0) )
  {
    v11 = 1;
    v12 = TcpWsdMapProfileToProfileCategory(a1, &v21);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v15 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v15[3] = -2147479420;
      IoWriteErrorLogEntry(v15);
    }
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      Template_qqqq(
        v14,
        (unsigned int)&TCP_WSD_PROFILE_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v12,
        *((_DWORD *)a1 + 4),
        v10,
        v6);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
    CurrentIrql = KfRaiseIrql(2u);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  LOBYTE(v18) = v11;
  v19 = (unsigned __int64)MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v20 = *((_QWORD *)&v19 + 1) + ((unsigned __int64)(MicrosecondCount - *((_QWORD *)&v19 + 1)) >> 1);
  BYTE8(v19) = 1;
  TcpWsdPersistParameters(v20 >> 9, *((_QWORD *)&v19 + 1), v18);
  if ( CurrentIrql < 2u )
    KeLowerIrql(CurrentIrql);
}
