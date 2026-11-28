/*
 * XREFs of ??$Enumerate@V_lambda_868ac7eec56ae602bca281a95ce6d6ca_@@@?$CSet@U_GUID@@@@QEBA_NV_lambda_868ac7eec56ae602bca281a95ce6d6ca_@@@Z @ 0x1805C0550
 * Callers:
 *     ?GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x1805C15D0 (-GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??$Enumerate@U_GUID@@_NV_lambda_e8b7ee5a897801262d62cb4abbaadc77_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_e8b7ee5a897801262d62cb4abbaadc77_@@@Z @ 0x1805C04C8 (--$Enumerate@U_GUID@@_NV_lambda_e8b7ee5a897801262d62cb4abbaadc77_@@@SimpleHashTableHelpers@@YA_N.c)
 */

char __fastcall CSet<_GUID>::Enumerate<_lambda_868ac7eec56ae602bca281a95ce6d6ca_>(__int64 *a1, __int128 *a2)
{
  __int64 v2; // rcx
  __int64 v4; // xmm1_8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( !v2 )
    return 1;
  v4 = *((_QWORD *)a2 + 2);
  v5 = *a2;
  v6 = v4;
  return SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_e8b7ee5a897801262d62cb4abbaadc77_>(v2, (__int64)&v5);
}
