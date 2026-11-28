/*
 * XREFs of DSA_GetItemPtr @ 0x1802913D0
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D9830 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x1800DB628 (-Search@-$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1800DB698 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800DD634 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_ClearViewData@CDisplayData@@AEAAXPEAV?$CDSA@U_ViewData@@@@@Z @ 0x1800DDB00 (-_ClearViewData@CDisplayData@@AEAAXPEAV-$CDSA@U_ViewData@@@@@Z.c)
 *     ?_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z@Z @ 0x1800DDE7C (-_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z.c)
 *     ?_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800DDF2C (-_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 *     ?_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z @ 0x1800DE014 (-_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z.c)
 *     ?_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z @ 0x1800DEADC (-_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z.c)
 *     ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800DEBE8 (-_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z.c)
 *     ?_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800DECCC (-_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     ?_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z @ 0x1800DF110 (-_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z.c)
 *     ?_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z @ 0x1800DF3BC (-_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18027B8E0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18027BAF4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180287B10 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x1802896A0 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180289C60 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x180289CFC (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18028B98C (-Search@-$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18028F2E0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     DSA_EnumCallback @ 0x180291358 (DSA_EnumCallback.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall DSA_GetItemPtr(HDSA hdsa, int i)
{
  PVOID result; // rax

  result = 0LL;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
    return (PVOID)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5)));
  return result;
}
