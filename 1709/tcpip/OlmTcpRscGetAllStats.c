/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C00A2DC4
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C00A2D60 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     InetQueryInterfacePropertyAf @ 0x1C000D704 (InetQueryInterfacePropertyAf.c)
 *     OlmFindAndReferenceInterfaceByLuid @ 0x1C00A3040 (OlmFindAndReferenceInterfaceByLuid.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  int v4; // esi
  ULONG MaximumProcessorCount; // ebp
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v16[5]; // [rsp+48h] [rbp-50h] BYREF

  memset(v16, 0, sizeof(v16));
  v15 = 40;
  v4 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v6 = OlmFindAndReferenceInterfaceByLuid(Source2);
  memset(a2, 0, 0x40uLL);
  if ( v6 )
  {
    *a2 = *(_BYTE *)(v6 + 304) != 0;
    a2[1] = *(_BYTE *)(v6 + 305) != 0;
    a2[2] = (*(_DWORD *)(v6 + 308) & 0x40000) != 0;
    a2[3] = (*(_DWORD *)(v6 + 308) & 0x80000) != 0;
    *((_DWORD *)a2 + 6) = *(_DWORD *)(v6 + 220);
    *((_DWORD *)a2 + 7) = *(_DWORD *)(v6 + 224);
    *((_DWORD *)a2 + 1) = *(_DWORD *)(v6 + 208);
    if ( MaximumProcessorCount )
    {
      v7 = MaximumProcessorCount;
      v8 = *((_QWORD *)a2 + 1);
      v9 = (char *)ReceiveDpcTable + 16;
      v10 = *((_QWORD *)a2 + 2);
      do
      {
        v8 += *(v9 - 1);
        *((_QWORD *)a2 + 1) = v8;
        v10 += *v9;
        v9 += 8;
        *((_QWORD *)a2 + 2) = v10;
        --v7;
      }
      while ( v7 );
    }
    v11 = *(_DWORD *)(v6 + 308);
    if ( (v11 & 1) != 0 && *(_BYTE *)(v6 + 304) && (v11 & 0x40000) != 0 )
    {
      v13 = *(_QWORD *)(v6 + 40);
      v14 = *(_QWORD *)(v6 + 32);
    }
    else
    {
      if ( (v11 & 2) == 0 || !*(_BYTE *)(v6 + 305) || (v11 & 0x80000) == 0 )
      {
LABEL_9:
        *((_QWORD *)a2 + 4) = v16[1];
        *((_QWORD *)a2 + 5) = v16[2];
        *((_QWORD *)a2 + 6) = v16[3];
        *((_QWORD *)a2 + 7) = v16[4];
LABEL_10:
        OlmDereferenceInterface((PVOID)v6, 3674);
        return (unsigned int)v4;
      }
      v13 = *(_QWORD *)(v6 + 96);
      v14 = *(_QWORD *)(v6 + 88);
    }
    v4 = InetQueryInterfacePropertyAf(v14, v13, 0, 7, 131613, (__int64)v16, &v15);
    if ( v4 < 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  return 3221226021LL;
}
