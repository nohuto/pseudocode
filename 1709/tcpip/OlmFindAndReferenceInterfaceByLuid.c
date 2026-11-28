/*
 * XREFs of OlmFindAndReferenceInterfaceByLuid @ 0x1C00A3040
 * Callers:
 *     OlmTcpRscGetAllStats @ 0x1C00A2DC4 (OlmTcpRscGetAllStats.c)
 *     OlmTcpChimneyGetAllStats @ 0x1C00A2F3C (OlmTcpChimneyGetAllStats.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall OlmFindAndReferenceInterfaceByLuid(void *Source2)
{
  volatile signed __int32 *i; // rbx
  signed __int32 v3; // r10d
  volatile signed __int32 *v4; // r8
  signed __int32 v5; // r10d
  signed __int32 v6; // r9d
  volatile unsigned __int32 v7; // ecx
  unsigned __int32 v8; // r9d
  unsigned int j; // r11d
  __int64 v10; // rax
  signed __int32 v12; // r9d

  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = (volatile signed __int32 *)InterfaceList; ; i = *(volatile signed __int32 **)i )
  {
    if ( i == (volatile signed __int32 *)&InterfaceList )
    {
      i = 0LL;
      goto LABEL_10;
    }
    if ( RtlCompareMemory((const void *)(i + 4), Source2, 8uLL) == 8 )
      break;
  }
  v3 = _InterlockedExchangeAdd(i + 80, 1u);
  v4 = (volatile signed __int32 *)OlmInterfaceHistory;
  v5 = v3 + 1;
  if ( OlmInterfaceHistory )
  {
    v6 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
    v7 = *v4;
    v8 = v6 + 1;
    for ( j = 0; j < *v4; ++j )
    {
      if ( !v4[8 * (v8 % v7) + 3] )
        break;
      v12 = _InterlockedExchangeAdd(v4 + 1, 1u);
      v7 = *v4;
      v8 = v12 + 1;
    }
    if ( j < *v4 )
    {
      v10 = 8LL * (v8 % *v4);
      v4[v10 + 2] = v5;
      *(_QWORD *)&v4[v10 + 8] = i;
      v4[v10 + 4] = 3566;
      *(_QWORD *)&v4[v10 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
    }
  }
LABEL_10:
  ExReleaseFastMutex(&InterfaceListMutex);
  return i;
}
