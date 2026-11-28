/*
 * XREFs of DSA_GetItem @ 0x180077030
 * Callers:
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x18001FADC (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 *     ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18001FC90 (-GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x180075F14 (-_FixZOrder@CZOrderManager@@AEAAJ_N@Z.c)
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x180076150 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18009B778 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18009BC80 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BAA30 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800FDF70 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x18010C9A0 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x18013B414 (-_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x180145E20 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180145ED0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x18018E6A0 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018E780 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x1802EBEE4 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z @ 0x1802FC550 (-GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z.c)
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18030D610 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x18030D7FC (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x180340180 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1803AF3B0 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x1803AF500 (-NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1803AF630 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x180468140 (-GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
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
