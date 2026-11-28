/*
 * XREFs of InetQueryInterfacePropertyAf @ 0x1C009E864
 * Callers:
 *     OlmTcpRscGetAllStats @ 0x1C009614C (OlmTcpRscGetAllStats.c)
 *     OlmQuerySetRscCapabilities @ 0x1C009E2B4 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateInterface @ 0x1C009E434 (OlmUpdateInterface.c)
 *     OlmRssQueryInterface @ 0x1C009E830 (OlmRssQueryInterface.c)
 *     OlmDropRateWorkerRoutine @ 0x1C011F1F0 (OlmDropRateWorkerRoutine.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C01201A8 (OlmQueryNicAndUpdateStatistics.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall InetQueryInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int *a7)
{
  __int64 result; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  int v10; // [rsp+30h] [rbp-30h]
  int v11; // [rsp+34h] [rbp-2Ch]
  _QWORD v12[5]; // [rsp+38h] [rbp-28h] BYREF

  memset(v12, 0, sizeof(v12));
  v10 = 0;
  v11 = 0;
  v8[1] = a5;
  v9 = a6;
  v12[3] = a2;
  HIDWORD(v12[4]) = a3;
  v8[0] = a4;
  v10 = *a7;
  result = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(a1 + 48) + 216LL))(v12, v8);
  *a7 = v10;
  return result;
}
