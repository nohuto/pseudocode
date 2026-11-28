/*
 * XREFs of OlmQueryNicAndUpdateStatistics @ 0x1C01201A8
 * Callers:
 *     TcpGetAllGlobalParameters @ 0x1C0096DC0 (TcpGetAllGlobalParameters.c)
 *     TcpGetAllChimneyStatsParameters @ 0x1C0097220 (TcpGetAllChimneyStatsParameters.c)
 *     OlmCompleteDeactivation @ 0x1C009D04C (OlmCompleteDeactivation.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C009E864 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall OlmQueryNicAndUpdateStatistics(__int64 *a1, int a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[5]; // [rsp+48h] [rbp-38h] BYREF

  memset(v9, 0, sizeof(v9));
  v5 = a1[1];
  v6 = *a1;
  v8 = 40;
  result = InetQueryInterfacePropertyAf(v6, v5, 0, 7, a2, (__int64)v9, &v8);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)a3 += v9[0];
    *(_QWORD *)(a3 + 8) += v9[1];
    *(_DWORD *)(a3 + 16) += LODWORD(v9[2]);
    *(_DWORD *)(a3 + 20) += HIDWORD(v9[2]);
    *(_DWORD *)(a3 + 24) += LODWORD(v9[3]);
    *(_DWORD *)(a3 + 28) += HIDWORD(v9[3]);
    result = LODWORD(v9[4]);
    *(_DWORD *)(a3 + 32) += LODWORD(v9[4]);
  }
  return result;
}
