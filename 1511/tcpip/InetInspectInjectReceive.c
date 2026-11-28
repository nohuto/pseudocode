/*
 * XREFs of InetInspectInjectReceive @ 0x1C0113EE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 */

__int64 __fastcall InetInspectInjectReceive(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return TcpInjectReceive(a2, a6, a8 - a7);
}
