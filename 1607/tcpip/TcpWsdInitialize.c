/*
 * XREFs of TcpWsdInitialize @ 0x1C0080564
 * Callers:
 *     TcpStartRcvWndModule @ 0x1C007E8C0 (TcpStartRcvWndModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qq @ 0x1C01231FC (Template_qq.c)
 *     TcpWsdMapProfileToProfileCategory @ 0x1C012D5A8 (TcpWsdMapProfileToProfileCategory.c)
 *     TcpWsdSetAllParameters @ 0x1C012D9A8 (TcpWsdSetAllParameters.c)
 *     TcpWsdTerminate @ 0x1C012DBC4 (TcpWsdTerminate.c)
 */

__int64 TcpWsdInitialize()
{
  __int64 MaximumProcessorCount; // r14
  __int64 v1; // rdi
  char *PoolWithTag; // rax
  char *v3; // rsi
  int v4; // eax
  int Table; // ebx
  _DWORD *v6; // rax
  __int64 v7; // rbx
  int AllParameters; // eax
  int v9; // r8d
  __int64 v10; // rdx
  _BYTE *v11; // rcx
  unsigned int i; // r9d
  __int64 v14; // r9
  int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // r11
  char *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // [rsp+78h] [rbp+17h] BYREF
  int v21; // [rsp+7Ch] [rbp+1Bh] BYREF
  __int64 v22; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+88h] [rbp+27h] BYREF
  __int128 v24; // [rsp+90h] [rbp+2Fh] BYREF

  v24 = 0uLL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 768 * MaximumProcessorCount + 256, 0x53576354u);
  TcpWsdCache = PoolWithTag;
  v3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_qq(
        Microsoft_Windows_TCPIPHandle,
        &TCP_WSD_INITIALIZATION_ERROR,
        &MICROSOFT_TCPIP_PROVIDER,
        0LL,
        -1073741801);
    Table = -1073741801;
    goto LABEL_17;
  }
  memset(PoolWithTag, 0, 768 * MaximumProcessorCount + 256);
  v4 = NetioInitializeWorkQueue(v3 + 24, TcpWsdWorkQueueRoutine, TcpipDriverObject, 0LL);
  Table = v4;
  if ( v4 < 0 )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_WSD_INITIALIZATION_ERROR, &MICROSOFT_TCPIP_PROVIDER, 1LL, v4);
    goto LABEL_14;
  }
  v6 = TcpWsdCache;
  *((_BYTE *)TcpWsdCache + 16) = 1;
  if ( (_DWORD)MaximumProcessorCount )
  {
    v7 = 0LL;
    do
    {
      KeInitializeSpinLock((PKSPIN_LOCK)&v6[v7 + 64]);
      v6 = TcpWsdCache;
      v7 += 192LL;
      --v1;
    }
    while ( v1 );
  }
  *v6 = 0;
  v6[2] = 3;
  *(_QWORD *)&v24 = -1LL;
  *((_QWORD *)&v24 + 1) = -1LL;
  AllParameters = NsiGetAllParameters(0LL, qword_1C01CFA28, 22LL, 0LL, 0, &v24, 16, 0LL, 0, 0LL, 0);
  if ( AllParameters >= 0 )
  {
    AllParameters = TcpWsdSetAllParameters(&v24);
    if ( AllParameters >= 0 || dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
      goto LABEL_9;
    v14 = 3LL;
  }
  else
  {
    if ( dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
      goto LABEL_9;
    v14 = 2LL;
  }
  Template_qq(
    Microsoft_Windows_TCPIPHandle,
    &TCP_WSD_INITIALIZATION_INFORMATION,
    &MICROSOFT_TCPIP_PROVIDER,
    v14,
    AllParameters);
LABEL_9:
  v9 = 0;
  v10 = 0LL;
  do
  {
    v11 = TcpWsdCache;
    v10 += 32LL;
    *(_QWORD *)((char *)TcpWsdCache + v10 + 48) = -1LL;
    *(_QWORD *)&v11[v10 + 56] = -1LL;
    v11[v10 + 63] = v9++;
    _InterlockedExchange((volatile __int32 *)&v11[v10 + 64], 0);
    _InterlockedExchange((volatile __int32 *)&v11[v10 + 68], 0);
    _InterlockedExchange((volatile __int32 *)&v11[v10 + 72], 0);
    _InterlockedExchange((volatile __int32 *)&v11[v10 + 76], 0);
  }
  while ( v9 < 4 );
  Table = NsiAllocateAndGetTable(0LL, qword_1C01CFA28, 24LL, &v23, 16, &v22, 12, 0LL, 0, 0LL, 0, &v20, 0);
  if ( Table < 0 )
    return 0;
  for ( i = 0; i < v20; i = v15 + 1 )
  {
    if ( (int)TcpWsdMapProfileToProfileCategory(v23 + 16LL * i, &v21) >= 0 )
    {
      v18 = (char *)TcpWsdCache;
      v19 = 32LL * v21;
      *(_QWORD *)((char *)TcpWsdCache + v19 + 96) = *(_QWORD *)(v17 + 4 * v16);
      *(_DWORD *)&v18[v19 + 104] = *(_DWORD *)(v17 + 4 * v16 + 8);
      *(_DWORD *)&v18[v19 + 108] = 0;
    }
  }
  NsiFreeTable(v23, v22, 0LL, 0LL);
LABEL_14:
  if ( Table < 0 )
LABEL_17:
    TcpWsdTerminate();
  return (unsigned int)Table;
}
