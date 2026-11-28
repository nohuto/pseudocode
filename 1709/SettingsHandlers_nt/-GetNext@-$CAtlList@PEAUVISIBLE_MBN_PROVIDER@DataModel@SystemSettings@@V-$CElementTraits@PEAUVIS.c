/*
 * XREFs of ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1800A58DC
 * Callers:
 *     ?_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1800A0EB4 (-_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x1800A2254 (-_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800A59CC (-_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV-$CAtl.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F6B28 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801F7728 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801F9710 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801FB710 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18004BCBC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

_QWORD *__fastcall ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rcx

  v2 = *a2;
  if ( !*a2 )
    ATL::AtlThrowImpl(-2147467259);
  *a2 = (_QWORD *)*v2;
  return v2 + 2;
}
