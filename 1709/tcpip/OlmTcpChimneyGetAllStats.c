/*
 * XREFs of OlmTcpChimneyGetAllStats @ 0x1C00A2F3C
 * Callers:
 *     TcpGetAllChimneyStatsParameters @ 0x1C00A2CF0 (TcpGetAllChimneyStatsParameters.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     OlmFindAndReferenceInterfaceByLuid @ 0x1C00A3040 (OlmFindAndReferenceInterfaceByLuid.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C012C93C (OlmQueryNicAndUpdateStatistics.c)
 */

__int64 __fastcall OlmTcpChimneyGetAllStats(void *a1, bool *a2)
{
  _DWORD *v3; // rdi
  int v4; // eax
  int v5; // eax
  _QWORD v7[6]; // [rsp+20h] [rbp-30h] BYREF

  v3 = (_DWORD *)OlmFindAndReferenceInterfaceByLuid(a1);
  memset(v7, 0, 0x28uLL);
  memset(a2, 0, 0x70uLL);
  if ( !v3 )
    return 3221226021LL;
  *a2 = (v3[77] & 4) != 0;
  a2[1] = (v3[77] & 8) != 0;
  *((_DWORD *)a2 + 1) = v3[85];
  *((_DWORD *)a2 + 2) = v3[86];
  a2[12] = (v3[42] & 2) != 0;
  a2[13] = (v3[42] & 4) != 0;
  a2[14] = v3[42] & 1;
  *((_DWORD *)a2 + 4) = v3[18] + v3[32];
  *((_DWORD *)a2 + 5) = v3[53];
  if ( v3[53] )
    *((_DWORD *)a2 + 6) = v3[54];
  v4 = v3[77];
  if ( (v4 & 4) != 0 && (v4 & 1) != 0 )
  {
    OlmQueryNicAndUpdateStatistics(v3 + 8, 4227924487LL, v7);
    *((_DWORD *)a2 + 12) = v7[2];
    *((_DWORD *)a2 + 15) = HIDWORD(v7[3]);
    *((_QWORD *)a2 + 4) = v7[0];
    *((_DWORD *)a2 + 16) = v7[4];
    *((_QWORD *)a2 + 5) = v7[1];
    *((_DWORD *)a2 + 13) = HIDWORD(v7[2]);
    *((_DWORD *)a2 + 14) = v7[3];
  }
  v5 = v3[77];
  if ( (v5 & 8) != 0 && (v5 & 2) != 0 )
  {
    memset(v7, 0, 0x28uLL);
    OlmQueryNicAndUpdateStatistics(v3 + 22, 4227924488LL, v7);
    *((_DWORD *)a2 + 22) = v7[2];
    *((_DWORD *)a2 + 25) = HIDWORD(v7[3]);
    *((_QWORD *)a2 + 9) = v7[0];
    *((_DWORD *)a2 + 26) = v7[4];
    *((_QWORD *)a2 + 10) = v7[1];
    *((_DWORD *)a2 + 23) = HIDWORD(v7[2]);
    *((_DWORD *)a2 + 24) = v7[3];
  }
  OlmDereferenceInterface(v3, 3742);
  return 0LL;
}
