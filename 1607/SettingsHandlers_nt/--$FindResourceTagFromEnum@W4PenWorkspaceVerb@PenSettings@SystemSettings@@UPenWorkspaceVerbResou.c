/*
 * XREFs of ??$FindResourceTagFromEnum@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResourceMapping_@23@@PenSettings@SystemSettings@@YAPEBGW4PenWorkspaceVerb@01@PEBUPenWorkspaceVerbResourceMapping_@01@I@Z @ 0x1801BEC18
 * Callers:
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C2880 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::PenSettings::FindResourceTagFromEnum<enum SystemSettings::PenSettings::PenWorkspaceVerb,SystemSettings::PenSettings::PenWorkspaceVerbResourceMapping_>(
        int a1)
{
  int v1; // edx
  __m128i *i; // r8

  v1 = 0;
  for ( i = (__m128i *)&unk_180445A90; _mm_cvtsi128_si32(*i) != a1; ++i )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0LL;
  }
  return i->m128i_i64[1];
}
