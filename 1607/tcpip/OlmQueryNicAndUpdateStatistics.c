/*
 * XREFs of OlmQueryNicAndUpdateStatistics @ 0x1C0126534
 * Callers:
 *     TcpGetAllGlobalParameters @ 0x1C008BDF0 (TcpGetAllGlobalParameters.c)
 *     TcpGetAllChimneyStatsParameters @ 0x1C008CC00 (TcpGetAllChimneyStatsParameters.c)
 *     OlmCompleteDeactivation @ 0x1C009604C (OlmCompleteDeactivation.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C00A32F4 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall OlmQueryNicAndUpdateStatistics(__int64 *a1, int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  int v9; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v10[5]; // [rsp+48h] [rbp-40h] BYREF

  memset(v10, 0, sizeof(v10));
  v6 = a1[1];
  v7 = *a1;
  v9 = 40;
  result = InetQueryInterfacePropertyAf(v7, v6, 0, 7, a2, (__int64)v10, &v9);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)a3 += v10[0];
    *(_QWORD *)(a3 + 8) += v10[1];
    *(_DWORD *)(a3 + 16) += LODWORD(v10[2]);
    *(_DWORD *)(a3 + 20) += HIDWORD(v10[2]);
    *(_DWORD *)(a3 + 24) += LODWORD(v10[3]);
    *(_DWORD *)(a3 + 28) += HIDWORD(v10[3]);
    result = LODWORD(v10[4]);
    *(_DWORD *)(a3 + 32) += LODWORD(v10[4]);
  }
  return result;
}
