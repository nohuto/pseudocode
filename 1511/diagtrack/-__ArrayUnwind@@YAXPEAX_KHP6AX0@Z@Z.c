/*
 * XREFs of ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x180089DE0
 * Callers:
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180089D70 (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x18008B374 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     ??__C@YAXPEAX0_KHP6AX00@ZP6AX0@Z@Z @ 0x18008C48C (--__C@YAXPEAX0_KHP6AX00@ZP6AX0@Z@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall __ArrayUnwind(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  while ( --a3 >= 0 )
  {
    a1 -= a2;
    a4(a1);
  }
}
