/*
 * XREFs of _UcxRootHubPortChanged @ 0x1C0004400
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_PortChanged @ 0x1C0004138 (RootHub_PortChanged.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UcxRootHubPortChanged(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0020208);
  RootHub_PortChanged(v2);
}
