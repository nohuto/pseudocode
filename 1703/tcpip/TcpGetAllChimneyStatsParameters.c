/*
 * XREFs of TcpGetAllChimneyStatsParameters @ 0x1C0086580
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C0125984 (OlmQueryNicAndUpdateStatistics.c)
 */

__int64 __fastcall TcpGetAllChimneyStatsParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  bool *v3; // r14
  const void *v4; // r15
  volatile signed __int32 *i; // rdi
  signed __int32 v6; // r10d
  volatile signed __int32 *v7; // r8
  signed __int32 v8; // r10d
  signed __int32 v9; // r9d
  volatile unsigned __int32 v10; // ecx
  unsigned __int32 v11; // r9d
  unsigned int j; // r11d
  __int64 v13; // rax
  signed __int32 v14; // r10d
  volatile signed __int32 *v15; // r9
  signed __int32 v16; // r10d
  signed __int32 v17; // r8d
  volatile unsigned __int32 v18; // ecx
  unsigned __int32 v19; // r8d
  unsigned int k; // r11d
  __int64 v21; // rdx
  signed __int32 v23; // r9d
  signed __int32 v24; // r8d
  _QWORD v25[6]; // [rsp+20h] [rbp-30h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v2;
  }
  if ( *(_DWORD *)(a1 + 24) == 8 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 64) - 1) <= 0x6E )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      v3 = *(bool **)(a1 + 56);
      if ( v3 )
      {
        v4 = *(const void **)(a1 + 16);
        *(_DWORD *)(a1 + 64) = 112;
        ExAcquireFastMutex(&InterfaceListMutex);
        for ( i = (volatile signed __int32 *)InterfaceList; ; i = *(volatile signed __int32 **)i )
        {
          if ( i == (volatile signed __int32 *)&InterfaceList )
          {
            i = 0LL;
            goto LABEL_14;
          }
          if ( RtlCompareMemory((const void *)(i + 4), v4, 8uLL) == 8 )
            break;
        }
        v6 = _InterlockedExchangeAdd(i + 80, 1u);
        v7 = (volatile signed __int32 *)OlmInterfaceHistory;
        v8 = v6 + 1;
        if ( OlmInterfaceHistory )
        {
          v9 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
          v10 = *v7;
          v11 = v9 + 1;
          for ( j = 0; j < *v7; ++j )
          {
            if ( !v7[8 * (v11 % v10) + 3] )
              break;
            v23 = _InterlockedExchangeAdd(v7 + 1, 1u);
            v10 = *v7;
            v11 = v23 + 1;
          }
          if ( j < *v7 )
          {
            v13 = 8LL * (v11 % *v7);
            v7[v13 + 2] = v8;
            *(_QWORD *)&v7[v13 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
            v7[v13 + 4] = 3553;
            *(_QWORD *)&v7[v13 + 8] = i;
          }
        }
LABEL_14:
        ExReleaseFastMutex(&InterfaceListMutex);
        memset(v25, 0, 0x28uLL);
        memset(v3, 0, 0x70uLL);
        if ( i )
        {
          *v3 = (i[77] & 4) != 0;
          v3[1] = (i[77] & 8) != 0;
          *((_DWORD *)v3 + 1) = *((_DWORD *)i + 85);
          *((_DWORD *)v3 + 2) = *((_DWORD *)i + 86);
          v3[12] = (i[42] & 2) != 0;
          v3[13] = (i[42] & 4) != 0;
          v3[14] = i[42] & 1;
          *((_DWORD *)v3 + 4) = *((_DWORD *)i + 18) + *((_DWORD *)i + 32);
          *((_DWORD *)v3 + 5) = *((_DWORD *)i + 53);
          if ( *((_DWORD *)i + 53) )
            *((_DWORD *)v3 + 6) = *((_DWORD *)i + 54);
          if ( (i[77] & 5) == 5 )
          {
            OlmQueryNicAndUpdateStatistics(i + 8, 4227924487LL, v25);
            *((_DWORD *)v3 + 12) = v25[2];
            *((_DWORD *)v3 + 15) = HIDWORD(v25[3]);
            *((_QWORD *)v3 + 4) = v25[0];
            *((_DWORD *)v3 + 16) = v25[4];
            *((_QWORD *)v3 + 5) = v25[1];
            *((_DWORD *)v3 + 13) = HIDWORD(v25[2]);
            *((_DWORD *)v3 + 14) = v25[3];
          }
          if ( (i[77] & 0xA) == 0xA )
          {
            memset(v25, 0, 0x28uLL);
            OlmQueryNicAndUpdateStatistics(i + 22, 4227924488LL, v25);
            *((_DWORD *)v3 + 22) = v25[2];
            *((_DWORD *)v3 + 25) = HIDWORD(v25[3]);
            *((_QWORD *)v3 + 9) = v25[0];
            *((_DWORD *)v3 + 26) = v25[4];
            *((_QWORD *)v3 + 10) = v25[1];
            *((_DWORD *)v3 + 23) = HIDWORD(v25[2]);
            *((_DWORD *)v3 + 24) = v25[3];
          }
          if ( !*((_DWORD *)i + 80) )
            KeBugCheck(0x1Cu);
          v14 = _InterlockedExchangeAdd(i + 80, 0xFFFFFFFF);
          v15 = (volatile signed __int32 *)OlmInterfaceHistory;
          v16 = v14 - 1;
          if ( OlmInterfaceHistory )
          {
            v17 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
            v18 = *v15;
            v19 = v17 + 1;
            for ( k = 0; k < *v15; ++k )
            {
              if ( !v15[8 * (v19 % v18) + 3] )
                break;
              v24 = _InterlockedExchangeAdd(v15 + 1, 1u);
              v18 = *v15;
              v19 = v24 + 1;
            }
            if ( k < *v15 )
            {
              v21 = 8LL * (v19 % *v15);
              v15[v21 + 2] = v16;
              v15[v21 + 4] = 3727;
              *(_QWORD *)&v15[v21 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
              *(_QWORD *)&v15[v21 + 8] = i;
            }
          }
          if ( !v16 )
            ExFreePoolWithTag((PVOID)i, 0);
        }
        else
        {
          return (unsigned int)-1073741275;
        }
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
    return v2;
  }
  return 3221225507LL;
}
