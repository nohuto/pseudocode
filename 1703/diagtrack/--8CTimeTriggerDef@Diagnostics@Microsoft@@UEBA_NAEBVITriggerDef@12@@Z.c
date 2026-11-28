/*
 * XREFs of ??8CTimeTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x18015E440
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800166BC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::CTimeTriggerDef::operator==(__int64 a1, __int64 a2)
{
  return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2) == 1
      && InlineIsEqualGUID((const struct _GUID *)(a2 + 40), (const struct _GUID *)(a1 + 40))
      && *(_BYTE *)(a2 + 56) == *(_BYTE *)(a1 + 56)
      && *(_QWORD *)(a2 + 64) == *(_QWORD *)(a1 + 64);
}
