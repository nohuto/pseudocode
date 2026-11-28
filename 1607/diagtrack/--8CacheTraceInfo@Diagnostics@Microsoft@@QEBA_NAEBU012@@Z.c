/*
 * XREFs of ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800F4DDC
 * Callers:
 *     ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F56F0 (-OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F77D0 (-OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180046854 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CacheTraceInfo::operator==(const struct _GUID *a1, const struct _GUID *a2)
{
  BOOL IsEqualGUID; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // r8

  IsEqualGUID = InlineIsEqualGUID(a1, a2);
  v5 = 0;
  if ( IsEqualGUID )
    return *(_QWORD *)(v4 + 16) == *(_QWORD *)(v3 + 16);
  return v5;
}
