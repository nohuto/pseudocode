/*
 * XREFs of InetQueryInterfacePropertyAf @ 0x1C00A32F4
 * Callers:
 *     OlmTcpRscGetAllStats @ 0x1C008B26C (OlmTcpRscGetAllStats.c)
 *     OlmQuerySetRscCapabilities @ 0x1C009F1B4 (OlmQuerySetRscCapabilities.c)
 *     OlmRssQueryInterface @ 0x1C00A32C0 (OlmRssQueryInterface.c)
 *     OlmUpdateInterface @ 0x1C00A5C84 (OlmUpdateInterface.c)
 *     OlmDropRateWorkerRoutine @ 0x1C01257C0 (OlmDropRateWorkerRoutine.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C0126534 (OlmQueryNicAndUpdateStatistics.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall InetQueryInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int *a7)
{
  __int64 result; // rax
  _DWORD v12[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h]
  int v14; // [rsp+30h] [rbp-30h]
  int v15; // [rsp+34h] [rbp-2Ch]
  _QWORD v16[5]; // [rsp+38h] [rbp-28h] BYREF

  v14 = 0;
  v15 = 0;
  memset(v16, 0, sizeof(v16));
  v12[1] = a5;
  v13 = a6;
  v16[3] = a2;
  HIDWORD(v16[4]) = a3;
  v12[0] = a4;
  v14 = *a7;
  result = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(a1 + 48) + 216LL))(v16, v12);
  *a7 = v14;
  return result;
}
