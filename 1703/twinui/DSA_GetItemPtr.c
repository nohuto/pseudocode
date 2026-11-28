/*
 * XREFs of DSA_GetItemPtr @ 0x1800CC950
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180073530 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x18018A498 (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18037E870 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x180381160 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180381C20 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x180381CB8 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180384F64 (-Search@-$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180388ED0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?GetColumnAt@CColumnList@@UEAAJIPEAU_tagpropertykey@@PEAW4COLUMN_VISIBILITY@@@Z @ 0x1804AA2B0 (-GetColumnAt@CColumnList@@UEAAJIPEAU_tagpropertykey@@PEAW4COLUMN_VISIBILITY@@@Z.c)
 *     ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x1804AA3D0 (-Save@CColumnList@@UEAAJPEAUIStream@@H@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1804B3D58 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1804B3EDC (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1804B442C (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1804B451C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DSA_EnumCallback @ 0x1804B7FA0 (DSA_EnumCallback.c)
 * Callees:
 *     <none>
 */

char *__fastcall DSA_GetItemPtr(_DSA *pdsa, int index)
{
  char *result; // rax

  result = 0LL;
  if ( pdsa && index >= 0 && index < pdsa->cItem )
    return (char *)pdsa->aItem + index * pdsa->cbItem;
  return result;
}
