/*
 * XREFs of ??8TimeTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x180134C50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800719DC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::TimeTriggerDef::operator==(__int64 a1, __int64 a2)
{
  return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2) == 1
      && InlineIsEqualGUID((const struct _GUID *)(a2 + 40), (const struct _GUID *)(a1 + 40))
      && *(_BYTE *)(a2 + 56) == *(_BYTE *)(a1 + 56)
      && *(_QWORD *)(a2 + 64) == *(_QWORD *)(a1 + 64);
}
