/*
 * XREFs of DbgPrint_0 @ 0x180086780
 * Callers:
 *     UnhandledExceptionFilter @ 0x1800067C0 (UnhandledExceptionFilter.c)
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180046A60 (CreateRemoteThreadEx.c)
 *     QueueUserAPC @ 0x18006BDB0 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x180086670 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
