/*
 * XREFs of RootHub_GetHubSymbolicLinkName @ 0x1C0006EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_GetHubSymbolicLinkName(__int64 a1, _UNICODE_STRING *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0020208);
  RtlInitUnicodeString(a2, 0LL);
  v4 = *(_QWORD *)(v3 + 384);
  if ( v4 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
      WdfDriverGlobals,
      v4,
      a2);
}
