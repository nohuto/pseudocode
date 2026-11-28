/*
 * XREFs of IppStartControlPoolManager @ 0x1C009ADB0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // ebx
  unsigned int v1; // esi
  unsigned int v2; // edi
  PVOID PoolWithTag; // rax
  PVOID v4; // rax
  char *v5; // rax
  char *v6; // rdi
  _QWORD *v7; // rdx
  __int64 v8; // r9
  _QWORD *v9; // rax
  PVOID v10; // rax
  unsigned int v11; // ebx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 8 * MaximumProcessorCount;
  v2 = 8 * MaximumProcessorCount;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8 * MaximumProcessorCount, 0x71725049u);
  qword_1C01E52A0 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_62cce6a04c6f3bfa17a2fcc8b3362511_Traceguids);
    }
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, v2);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x76705049u);
  P = v4;
  if ( !v4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_62cce6a04c6f3bfa17a2fcc8b3362511_Traceguids);
    }
    goto LABEL_21;
  }
  memset(v4, 0, v1);
  v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 112 * MaximumProcessorCount, 0x676E7049u);
  ForwardInjectionPerProcessorState = v5;
  v6 = v5;
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_62cce6a04c6f3bfa17a2fcc8b3362511_Traceguids);
    }
    goto LABEL_20;
  }
  memset(v5, 0, 112 * MaximumProcessorCount);
  if ( MaximumProcessorCount )
  {
    v7 = v6 + 80;
    v8 = MaximumProcessorCount;
    do
    {
      v9 = v7 + 2;
      *v7 = 0LL;
      v7[1] = v7;
      v7[3] = v7 + 2;
      v7 += 14;
      *v9 = 0LL;
      --v8;
    }
    while ( v8 );
  }
  v10 = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x676E7049u);
  SendPerProcessorState = v10;
  if ( !v10 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_62cce6a04c6f3bfa17a2fcc8b3362511_Traceguids);
    }
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
LABEL_20:
    ExFreePoolWithTag(P, 0);
LABEL_21:
    ExFreePoolWithTag(qword_1C01E52A0, 0);
    return 3221225626LL;
  }
  memset(v10, 0, v1);
  v11 = dword_1C01E5050;
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              qword_1C01E52A0,
              20488LL,
              1903317065LL,
              (unsigned int)dword_1C01E5050,
              0LL,
              0LL,
              0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(P, 4928LL, 1903317065LL, v11, 0LL, 0LL, 0LL) >= 0
    && (int)NetioAllocateOpaquePerProcessorContext(SendPerProcessorState, 1424LL, 1903317065LL, v11, 0LL, 0LL, 0LL) >= 0 )
  {
    _InterlockedExchangeAdd(&IpModuleStatus, 2u);
    return 0LL;
  }
  if ( SendPerProcessorState )
  {
    NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
    ExFreePoolWithTag(SendPerProcessorState, 0);
    SendPerProcessorState = 0LL;
  }
  if ( ForwardInjectionPerProcessorState )
    ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
  if ( qword_1C01E52A0 )
  {
    NetioFreeOpaquePerProcessorContext(qword_1C01E52A0, 0LL);
    ExFreePoolWithTag(qword_1C01E52A0, 0);
    qword_1C01E52A0 = 0LL;
  }
  if ( P )
  {
    NetioFreeOpaquePerProcessorContext(P, 0LL);
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  return 3221225626LL;
}
