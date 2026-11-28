/*
 * XREFs of DbgPrint_0 @ 0x18007A080
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     UnhandledExceptionFilter @ 0x18005BC30 (UnhandledExceptionFilter.c)
 *     CreateRemoteThreadEx @ 0x18005C7D0 (CreateRemoteThreadEx.c)
 *     QueueUserAPC @ 0x18006B9C0 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x180079F40 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
