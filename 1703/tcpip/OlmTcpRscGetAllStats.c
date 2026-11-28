/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C0086854
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C0086510 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C0083570 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  int v4; // esi
  __int64 MaximumProcessorCount; // r14
  PVOID *i; // rbx
  signed __int32 v7; // r10d
  volatile signed __int32 *v8; // r8
  signed __int32 v9; // r10d
  signed __int32 v10; // r9d
  volatile unsigned __int32 v11; // ecx
  unsigned __int32 v12; // r9d
  unsigned int j; // r11d
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  signed __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  signed __int32 v21; // r10d
  volatile signed __int32 *v22; // r9
  signed __int32 v23; // r10d
  signed __int32 v24; // r8d
  volatile unsigned __int32 v25; // ecx
  unsigned __int32 v26; // r8d
  unsigned int k; // r11d
  __int64 v28; // rax
  signed __int32 v30; // r9d
  __int64 v31; // rdx
  __int64 v32; // rcx
  signed __int32 v33; // r8d
  int v34; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v35[5]; // [rsp+48h] [rbp-60h] BYREF

  memset(v35, 0, sizeof(v35));
  v34 = 40;
  v4 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = (PVOID *)InterfaceList; ; i = (PVOID *)*i )
  {
    if ( i == &InterfaceList )
    {
      i = 0LL;
      goto LABEL_10;
    }
    if ( RtlCompareMemory(i + 2, Source2, 8uLL) == 8 )
      break;
  }
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)i + 80, 1u);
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
      v30 = _InterlockedExchangeAdd(v8 + 1, 1u);
      v11 = *v8;
      v12 = v30 + 1;
    }
    if ( j < *v8 )
    {
      v14 = 8LL * (v12 % *v8);
      v8[v14 + 2] = v9;
      *(_QWORD *)&v8[v14 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
      v8[v14 + 4] = 3553;
      *(_QWORD *)&v8[v14 + 8] = i;
    }
  }
LABEL_10:
  ExReleaseFastMutex(&InterfaceListMutex);
  memset(a2, 0, 0x40uLL);
  if ( !i )
    return 3221226021LL;
  *a2 = *((_BYTE *)i + 304) != 0;
  a2[1] = *((_BYTE *)i + 305) != 0;
  a2[2] = (*((_DWORD *)i + 77) & 0x40000) != 0;
  a2[3] = (*((_DWORD *)i + 77) & 0x80000) != 0;
  *((_DWORD *)a2 + 6) = *((_DWORD *)i + 55);
  *((_DWORD *)a2 + 7) = *((_DWORD *)i + 56);
  *((_DWORD *)a2 + 1) = *((_DWORD *)i + 52);
  if ( (_DWORD)MaximumProcessorCount )
  {
    v15 = TotalScus;
    v16 = MaximumProcessorCount;
    v17 = *((_QWORD *)a2 + 1);
    v18 = (_BYTE *)TotalScuSize - (_BYTE *)TotalScus;
    v19 = *((_QWORD *)a2 + 2);
    do
    {
      v17 += *(_QWORD *)((char *)v15 + v18);
      *((_QWORD *)a2 + 1) = v17;
      v19 += *v15++;
      *((_QWORD *)a2 + 2) = v19;
      --v16;
    }
    while ( v16 );
  }
  v20 = *((_DWORD *)i + 77);
  if ( (v20 & 1) != 0 && *((_BYTE *)i + 304) && (v20 & 0x40000) != 0 )
  {
    v31 = (__int64)i[5];
    v32 = (__int64)i[4];
    goto LABEL_37;
  }
  if ( (v20 & 2) != 0 && *((_BYTE *)i + 305) && (v20 & 0x80000) != 0 )
  {
    v31 = (__int64)i[12];
    v32 = (__int64)i[11];
LABEL_37:
    v4 = InetQueryInterfacePropertyAf(v32, v31, 0, 7, 131613, (__int64)v35, &v34);
    if ( v4 < 0 )
      goto LABEL_19;
  }
  *((_QWORD *)a2 + 4) = v35[1];
  *((_QWORD *)a2 + 5) = v35[2];
  *((_QWORD *)a2 + 6) = v35[3];
  *((_QWORD *)a2 + 7) = v35[4];
LABEL_19:
  if ( !*((_DWORD *)i + 80) )
    KeBugCheck(0x1Cu);
  v21 = _InterlockedExchangeAdd((volatile signed __int32 *)i + 80, 0xFFFFFFFF);
  v22 = (volatile signed __int32 *)OlmInterfaceHistory;
  v23 = v21 - 1;
  if ( OlmInterfaceHistory )
  {
    v24 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
    v25 = *v22;
    v26 = v24 + 1;
    for ( k = 0; k < *v22; ++k )
    {
      if ( !v22[8 * (v26 % v25) + 3] )
        break;
      v33 = _InterlockedExchangeAdd(v22 + 1, 1u);
      v25 = *v22;
      v26 = v33 + 1;
    }
    if ( k < *v22 )
    {
      v28 = 8LL * (v26 % *v22);
      v22[v28 + 2] = v23;
      *(_QWORD *)&v22[v28 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
      v22[v28 + 4] = 3659;
      *(_QWORD *)&v22[v28 + 8] = i;
    }
  }
  if ( !v23 )
    ExFreePoolWithTag(i, 0);
  return (unsigned int)v4;
}
