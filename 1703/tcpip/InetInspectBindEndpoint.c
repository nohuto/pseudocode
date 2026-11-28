/*
 * XREFs of InetInspectBindEndpoint @ 0x1C0116D70
 * Callers:
 *     TcpInspectBindEndpoint @ 0x1C012A460 (TcpInspectBindEndpoint.c)
 * Callees:
 *     QimInspectBindEndpoint @ 0x1C000DA64 (QimInspectBindEndpoint.c)
 *     WfpAleAuthorizePort @ 0x1C0144CAC (WfpAleAuthorizePort.c)
 */

__int64 __fastcall InetInspectBindEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        unsigned __int16 a6)
{
  int v6; // ebp

  v6 = a3;
  QimInspectBindEndpoint(a3, a4, a6);
  return WfpAleAuthorizePort(v6, a5, a6, a4);
}
