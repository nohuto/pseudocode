/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C008B26C
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C008B210 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C00A32F4 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  int InterfacePropertyAf; // esi
  ULONG MaximumProcessorCount; // r14d
  volatile signed __int32 *i; // rbx
  signed __int32 v7; // r10d
  volatile signed __int32 *v8; // r8
  signed __int32 v9; // r10d
  signed __int32 v10; // r9d
  volatile unsigned __int32 v11; // ecx
  unsigned __int32 v12; // r9d
  unsigned int j; // r11d
  __int64 v14; // rax
  ULONG v15; // r10d
  _QWORD *v16; // rdx
  signed __int64 v17; // r8
  __int64 v18; // rax
  int v19; // eax
  signed __int32 v20; // r10d
  volatile signed __int32 *v21; // r8
  signed __int32 v22; // r10d
  signed __int32 v23; // r9d
  volatile unsigned __int32 v24; // ecx
  unsigned __int32 v25; // r9d
  unsigned int k; // r11d
  __int64 v27; // rax
  signed __int32 v29; // r9d
  __int64 v30; // rdx
  __int64 v31; // rcx
  signed __int32 v32; // r9d
  int v33; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v34[5]; // [rsp+48h] [rbp-60h] BYREF

  memset(v34, 0, sizeof(v34));
  v33 = 40;
  InterfacePropertyAf = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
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
  v7 = _InterlockedExchangeAdd(i + 83, 1u);
  v8 = (volatile signed __int32 *)OlmInterfaceHistory;
  v9 = v7 + 1;
  if ( OlmInterfaceHistory )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
    v11 = *v8;
    v12 = v10 + 1;
    for ( j = 0; j < *v8; ++j )
    {
      if ( !v8[8 * (v12 % v11) + 3] )
        break;
      v29 = _InterlockedExchangeAdd(v8 + 1, 1u);
      v11 = *v8;
      v12 = v29 + 1;
    }
    if ( j < *v8 )
    {
      v14 = 8LL * (v12 % *v8);
      v8[v14 + 2] = v9;
      v8[v14 + 4] = 3540;
      *(_QWORD *)&v8[v14 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
      *(_QWORD *)&v8[v14 + 8] = i;
    }
  }
LABEL_10:
  ExReleaseFastMutex(&InterfaceListMutex);
  memset(a2, 0, 0x40uLL);
  if ( !i )
    return 3221226021LL;
  *a2 = *((_BYTE *)i + 304) != 0;
  v15 = 0;
  a2[1] = *((_BYTE *)i + 305) != 0;
  a2[2] = (i[80] & 0x40000) != 0;
  a2[3] = (i[80] & 0x80000) != 0;
  *((_DWORD *)a2 + 6) = *((_DWORD *)i + 55);
  *((_DWORD *)a2 + 7) = *((_DWORD *)i + 56);
  *((_DWORD *)a2 + 1) = *((_DWORD *)i + 52);
  if ( MaximumProcessorCount )
  {
    v16 = TotalScuSize;
    v17 = (_BYTE *)TotalScus - (_BYTE *)TotalScuSize;
    do
    {
      *((_QWORD *)a2 + 1) += *v16;
      ++v15;
      v18 = *(_QWORD *)((char *)v16++ + v17);
      *((_QWORD *)a2 + 2) += v18;
    }
    while ( v15 < MaximumProcessorCount );
  }
  v19 = *((_DWORD *)i + 80);
  if ( (v19 & 1) != 0 && *((_BYTE *)i + 304) && (v19 & 0x40000) != 0 )
  {
    v30 = *((_QWORD *)i + 5);
    v31 = *((_QWORD *)i + 4);
    goto LABEL_37;
  }
  if ( (v19 & 2) != 0 && *((_BYTE *)i + 305) && (v19 & 0x80000) != 0 )
  {
    v30 = *((_QWORD *)i + 12);
    v31 = *((_QWORD *)i + 11);
LABEL_37:
    InterfacePropertyAf = InetQueryInterfacePropertyAf(v31, v30, 0, 7, 131613, (__int64)v34, (__int64)&v33);
    if ( InterfacePropertyAf < 0 )
      goto LABEL_19;
  }
  *((_QWORD *)a2 + 4) = v34[1];
  *((_QWORD *)a2 + 5) = v34[2];
  *((_QWORD *)a2 + 6) = v34[3];
  *((_QWORD *)a2 + 7) = v34[4];
LABEL_19:
  if ( !*((_DWORD *)i + 83) )
    KeBugCheck(0x1Cu);
  v20 = _InterlockedExchangeAdd(i + 83, 0xFFFFFFFF);
  v21 = (volatile signed __int32 *)OlmInterfaceHistory;
  v22 = v20 - 1;
  if ( OlmInterfaceHistory )
  {
    v23 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
    v24 = *v21;
    v25 = v23 + 1;
    for ( k = 0; k < *v21; ++k )
    {
      if ( !v21[8 * (v25 % v24) + 3] )
        break;
      v32 = _InterlockedExchangeAdd(v21 + 1, 1u);
      v24 = *v21;
      v25 = v32 + 1;
    }
    if ( k < *v21 )
    {
      v27 = 8LL * (v25 % *v21);
      v21[v27 + 2] = v22;
      v21[v27 + 4] = 3646;
      *(_QWORD *)&v21[v27 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
      *(_QWORD *)&v21[v27 + 8] = i;
    }
  }
  if ( !v22 )
    ExFreePoolWithTag((PVOID)i, 0);
  return (unsigned int)InterfacePropertyAf;
}
