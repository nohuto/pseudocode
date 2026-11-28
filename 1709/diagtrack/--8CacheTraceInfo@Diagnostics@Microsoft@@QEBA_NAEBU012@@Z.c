/*
 * XREFs of ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1801149C8
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801157C0 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180118CD0 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800719DC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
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
    return *(_QWORD *)(v4 + 40) == *(_QWORD *)(v3 + 40);
  return v5;
}
