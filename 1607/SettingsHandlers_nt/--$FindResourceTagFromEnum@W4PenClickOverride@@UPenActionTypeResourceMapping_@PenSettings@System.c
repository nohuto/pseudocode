/*
 * XREFs of ??$FindResourceTagFromEnum@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YAPEBGW4PenClickOverride@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801BEBC8
 * Callers:
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C24D0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::FindResourceTagFromEnum<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
        int a1,
        __int64 a2)
{
  __m128i *v2; // r10
  int v3; // r8d
  unsigned __int64 v4; // r9

  v2 = *(__m128i **)a2;
  v3 = 0;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
  if ( !v4 )
    return 0LL;
  while ( _mm_cvtsi128_si32(*v2) != a1 )
  {
    ++v3;
    ++v2;
    if ( v3 >= v4 )
      return 0LL;
  }
  return v2->m128i_i64[1];
}
