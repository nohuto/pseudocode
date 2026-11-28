/*
 * XREFs of InetInspectOffload @ 0x1C00AEB34
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0049550 (TcpTlConnectionSendCalloutRoutine.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C004C780 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C00AEA88 (TcpCanEnableLoopbackFastPath.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0116534 (TcpEnqueueLoopbackTcbSend.c)
 *     NeedToUploadConnection @ 0x1C011EE4C (NeedToUploadConnection.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C004CA70 (WfpIsOffloadPossibleEx.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 *a6,
        __int64 a7,
        char a8,
        char a9,
        __int64 a10,
        char a11,
        __int64 a12,
        bool *a13)
{
  char v14; // di
  unsigned int v15; // ebx
  int IsOffloadPossible; // edx
  __int64 v17; // rcx
  char v18; // cl
  char v20; // [rsp+70h] [rbp+20h] BYREF
  char v21; // [rsp+71h] [rbp+21h]
  char v22; // [rsp+72h] [rbp+22h]
  char v23; // [rsp+73h] [rbp+23h]

  v23 = BYTE3(a3);
  v14 = a8;
  v22 = a11;
  v21 = a9;
  v20 = a8;
  v15 = 0;
  IsOffloadPossible = WfpIsOffloadPossibleEx(a1, a2, a3, a4, a5, a6, a7, a10, &v20);
  if ( IsOffloadPossible < 0
    || (LOBYTE(v17) = v20, IsOffloadPossible = KfdCheckOffloadFastLayers(v17, &a8), IsOffloadPossible < 0)
    || a8 )
  {
    v18 = v23;
  }
  else
  {
    v18 = v23 & 0xF0;
  }
  if ( a13 )
    *a13 = (v18 & 2) != 0;
  if ( IsOffloadPossible < 0 )
    return (unsigned int)IsOffloadPossible;
  if ( (v18 & 1) == 0 )
    return 3221225473LL;
  if ( v21 )
    return 0LL;
  if ( *(_QWORD *)(a1 + 616) )
    return v14 == 0 ? 0xC0000001 : 0;
  return v15;
}
