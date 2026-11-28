/*
 * XREFs of InetInspectOffload @ 0x1C00A7AB0
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C004EE50 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C004F7D0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C00A79F4 (TcpCanEnableLoopbackFastPath.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0120CC0 (TcpEnqueueLoopbackTcbSend.c)
 *     NeedToUploadConnection @ 0x1C012B590 (NeedToUploadConnection.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 *a7,
        __int64 a8,
        unsigned __int8 a9,
        char a10,
        char a11,
        char a12,
        __int64 a13,
        bool *a14)
{
  int IsOffloadPossible; // ebx
  char v17; // cl
  int v19; // eax
  __int64 v20; // [rsp+38h] [rbp-60h]
  unsigned __int8 v21; // [rsp+50h] [rbp-48h] BYREF
  char v22; // [rsp+51h] [rbp-47h]
  char v23; // [rsp+52h] [rbp-46h]
  char v24; // [rsp+53h] [rbp-45h]
  _BYTE v25[4]; // [rsp+54h] [rbp-44h] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-40h] BYREF

  v23 = a12;
  v22 = a10;
  v21 = a9;
  IsOffloadPossible = WfpIsOffloadPossibleEx((volatile signed __int32 *)a2, a3, (__int64)a7, a5, a6, a7, a8, a11, &v21);
  if ( IsOffloadPossible < 0
    || (IsOffloadPossible = KfdCheckOffloadFastLayers(v21, v25), IsOffloadPossible < 0)
    || v25[0] )
  {
    v17 = v24;
  }
  else
  {
    v17 = v24 & 0xF0;
  }
  if ( a14 )
    *a14 = (v17 & 2) != 0;
  if ( IsOffloadPossible >= 0 )
  {
    if ( (v17 & 1) != 0 )
    {
      IsOffloadPossible = 0;
      if ( !v22 && *(_QWORD *)(a2 + 664) )
      {
        v19 = -1073741823;
        if ( a9 )
          v19 = 0;
        IsOffloadPossible = v19;
      }
    }
    else
    {
      IsOffloadPossible = -1073741823;
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
  {
    LODWORD(v20) = IsOffloadPossible;
    v26[1] = 0LL;
    v26[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v26,
      a1,
      a2,
      18,
      IsOffloadPossible >= 0,
      v20);
  }
  return (unsigned int)IsOffloadPossible;
}
