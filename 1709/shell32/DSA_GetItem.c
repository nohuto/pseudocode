/*
 * XREFs of DSA_GetItem @ 0x180087150
 * Callers:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x180017220 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180059850 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180065838 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180065FFC (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x18007FFDC (-_FixZOrder@CZOrderManager@@AEAAJ_N@Z.c)
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x180080090 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180097190 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18023E00C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z @ 0x18024A4A0 (-GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z.c)
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18025E8A0 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x18025EA90 (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x180299F40 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z.c)
 *     ?GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x1802C56C0 (-GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1802C5700 (-GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x180317934 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x180317A70 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180317B40 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180317BE0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x180317CB0 (-NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180317DF0 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x180317EA0 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x18033AA64 (-_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z.c)
 *     ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18044E350 (-GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x18044E52C (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

BOOL __stdcall DSA_GetItem(HDSA hdsa, int i, void *pitem)
{
  BOOL result; // eax

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
  {
    memcpy_0(
      pitem,
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i)),
      *((unsigned int *)hdsa + 5));
    return 1;
  }
  return result;
}
