/*
 * XREFs of DbgPrint_0 @ 0x180083EE0
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180012310 (CreateRemoteThreadEx.c)
 *     OutputDebugStringA @ 0x1800133A0 (OutputDebugStringA.c)
 *     QueueUserAPC @ 0x180074BD0 (QueueUserAPC.c)
 *     _invalid_parameter @ 0x180083DD0 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x1800E8CB0 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
