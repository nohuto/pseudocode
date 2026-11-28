/*
 * XREFs of DbgPrint_0 @ 0x180079E68
 * Callers:
 *     CreateRemoteThreadEx @ 0x180022810 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x18003D060 (CreateProcessInternalW.c)
 *     QueueUserAPC @ 0x180068FD0 (QueueUserAPC.c)
 *     OutputDebugStringA @ 0x180071A70 (OutputDebugStringA.c)
 *     _invalid_parameter @ 0x180079D10 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x1800C7CB0 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
