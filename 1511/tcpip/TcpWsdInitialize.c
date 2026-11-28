/*
 * XREFs of TcpWsdInitialize @ 0x1C0093ADC
 * Callers:
 *     TcpStartRcvWndModule @ 0x1C00921B0 (TcpStartRcvWndModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpWsdMapProfileToProfileCategory @ 0x1C0126C9C (TcpWsdMapProfileToProfileCategory.c)
 *     TcpWsdSetAllParameters @ 0x1C0127098 (TcpWsdSetAllParameters.c)
 *     TcpWsdTerminate @ 0x1C01272B4 (TcpWsdTerminate.c)
 *     Template_qq @ 0x1C01274E8 (Template_qq.c)
 */

__int64 TcpWsdInitialize()
{
  __int64 MaximumProcessorCount; // r14
  __int64 v1; // rdi
  char *PoolWithTag; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // rsi
  int v8; // eax
  int Table; // ebx
  _DWORD *v10; // rax
  __int64 v11; // rbx
  int AllParameters; // eax
  int v13; // r8d
  __int64 v14; // rdx
  _BYTE *v15; // rcx
  unsigned int i; // r9d
  __int64 v18; // r9
  int v19; // r9d
  __int64 v20; // r10
  __int64 v21; // r11
  char *v22; // rcx
  __int64 v23; // rdx
  int v24; // [rsp+28h] [rbp-39h]
  __int64 *v25; // [rsp+30h] [rbp-31h]
  int v26; // [rsp+38h] [rbp-29h]
  __int64 v27; // [rsp+40h] [rbp-21h]
  unsigned int v28; // [rsp+78h] [rbp+17h]
  int v29; // [rsp+7Ch] [rbp+1Bh] BYREF
  __int64 v30; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+88h] [rbp+27h]
  __int128 v32; // [rsp+90h] [rbp+2Fh] BYREF

  v32 = 0uLL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 768 * MaximumProcessorCount + 256, 0x53576354u);
  TcpWsdCache = PoolWithTag;
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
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
  v8 = NetioInitializeWorkQueue(v7 + 24, TcpWsdWorkQueueRoutine, TcpipDriverObject, 0LL);
  Table = v8;
  if ( v8 < 0 )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_WSD_INITIALIZATION_ERROR, &MICROSOFT_TCPIP_PROVIDER, 1LL, v8);
    goto LABEL_14;
  }
  v10 = TcpWsdCache;
  *((_BYTE *)TcpWsdCache + 16) = 1;
  if ( (_DWORD)MaximumProcessorCount )
  {
    v11 = 0LL;
    do
    {
      KeInitializeSpinLock((PKSPIN_LOCK)&v10[v11 + 64]);
      v10 = TcpWsdCache;
      v11 += 192LL;
      --v1;
    }
    while ( v1 );
  }
  *v10 = 0;
  v10[2] = 3;
  *(_QWORD *)&v32 = -1LL;
  *((_QWORD *)&v32 + 1) = -1LL;
  AllParameters = NsiGetAllParameters(0LL, qword_1C01BE748, 22LL);
  if ( AllParameters >= 0 )
  {
    AllParameters = TcpWsdSetAllParameters(&v32);
    if ( AllParameters >= 0 || dword_1C01B8064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
      goto LABEL_9;
    v18 = 3LL;
  }
  else
  {
    if ( dword_1C01B8064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
      goto LABEL_9;
    v18 = 2LL;
  }
  Template_qq(
    Microsoft_Windows_TCPIPHandle,
    &TCP_WSD_INITIALIZATION_INFORMATION,
    &MICROSOFT_TCPIP_PROVIDER,
    v18,
    AllParameters);
LABEL_9:
  v13 = 0;
  v14 = 0LL;
  do
  {
    v15 = TcpWsdCache;
    v14 += 32LL;
    *(_QWORD *)((char *)TcpWsdCache + v14 + 48) = -1LL;
    *(_QWORD *)&v15[v14 + 56] = -1LL;
    v15[v14 + 63] = v13++;
    _InterlockedExchange((volatile __int32 *)&v15[v14 + 64], 0);
    _InterlockedExchange((volatile __int32 *)&v15[v14 + 68], 0);
    _InterlockedExchange((volatile __int32 *)&v15[v14 + 72], 0);
    _InterlockedExchange((volatile __int32 *)&v15[v14 + 76], 0);
  }
  while ( v13 < 4 );
  v27 = 0LL;
  v26 = 12;
  v25 = &v30;
  v24 = 16;
  Table = NsiAllocateAndGetTable(0LL, qword_1C01BE748, 24LL);
  if ( Table < 0 )
    return 0;
  for ( i = 0; i < v28; i = v19 + 1 )
  {
    if ( (int)TcpWsdMapProfileToProfileCategory(v31 + 16LL * i, &v29) >= 0 )
    {
      v22 = (char *)TcpWsdCache;
      v23 = 32LL * v29;
      *(_QWORD *)((char *)TcpWsdCache + v23 + 96) = *(_QWORD *)(v21 + 4 * v20);
      *(_DWORD *)&v22[v23 + 104] = *(_DWORD *)(v21 + 4 * v20 + 8);
      *(_DWORD *)&v22[v23 + 108] = 0;
    }
  }
  NsiFreeTable(v31, v30);
LABEL_14:
  if ( Table < 0 )
LABEL_17:
    TcpWsdTerminate(v4, v3, v5, v6, v24, v25, v26, v27);
  return (unsigned int)Table;
}
