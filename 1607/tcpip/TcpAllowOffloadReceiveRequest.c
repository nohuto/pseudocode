/*
 * XREFs of TcpAllowOffloadReceiveRequest @ 0x1C012E744
 * Callers:
 *     TcpOffloadIndicateToClient @ 0x1C012FD60 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadSatisfyReceives @ 0x1C0130A60 (TcpOffloadSatisfyReceives.c)
 * Callees:
 *     OlmGetAverageIndicationLength @ 0x1C0125958 (OlmGetAverageIndicationLength.c)
 *     TcpGetClientReceiveBufferSize @ 0x1C012ECEC (TcpGetClientReceiveBufferSize.c)
 *     TcpMustNotOffloadReceiveRequest @ 0x1C012F420 (TcpMustNotOffloadReceiveRequest.c)
 *     TcpMustOffloadReceiveRequest @ 0x1C012F450 (TcpMustOffloadReceiveRequest.c)
 *     WPP_SF_qds @ 0x1C013185C (WPP_SF_qds.c)
 */

bool __fastcall TcpAllowOffloadReceiveRequest(__int64 a1, unsigned __int64 a2)
{
  unsigned int ClientReceiveBufferSize; // eax
  __int64 v5; // r8
  int v6; // r8d
  unsigned int v7; // r9d
  bool v8; // bl
  unsigned __int64 v9; // r9
  unsigned int v10; // ebx
  const char *v11; // rdx

  ClientReceiveBufferSize = TcpGetClientReceiveBufferSize(a1, 0LL);
  v8 = 1;
  if ( !(unsigned __int8)TcpMustOffloadReceiveRequest(a1, ClientReceiveBufferSize, v5, ClientReceiveBufferSize) )
  {
    if ( (unsigned __int8)TcpMustNotOffloadReceiveRequest(a1, v7)
      || (v9 <= a2 ? (v10 = 0) : (v10 = v9 - a2),
          (unsigned int)v9 > 0x2000 || v10 > (unsigned int)OlmGetAverageIndicationLength(a1)) )
    {
      v8 = 0;
    }
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v11 = "True";
    if ( !v8 )
      v11 = "False";
    WPP_SF_qds(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v11, v6, a1, a2, (__int64)v11);
  }
  return v8;
}
