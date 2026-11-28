/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CA908
 * Callers:
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805CAE80 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 * Callees:
 *     sub_180174F88 @ 0x180174F88 (sub_180174F88.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a3;
  return sub_180174F88(a1, a2, (__int64)&v4);
}
