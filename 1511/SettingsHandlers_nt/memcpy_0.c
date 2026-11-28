/*
 * XREFs of memcpy_0 @ 0x18000E494
 * Callers:
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x180011DB4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 *     _Wcsxfrm @ 0x1800129A8 (_Wcsxfrm.c)
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x18001EF10 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x18001EFA0 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x1800237BC (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18003B998 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x18003FA88 (-MultiCatV@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180042DC4 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180044384 (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ?GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAUPROFILE_INFO@23@@Z @ 0x180090428 (-GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAU.c)
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z @ 0x18009B39C (-copy@-$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x1800A09E4 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x1800BE8E0 (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D3530 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800D5AC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?TestViewLocationChange@CDisplayData@@QEAAJHPEBUtagRECT@@PEAPEAU2@1PEAH@Z @ 0x1800D7080 (-TestViewLocationChange@CDisplayData@@QEAAJHPEBUtagRECT@@PEAPEAU2@1PEAH@Z.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800D80F8 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     ??$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800F04D8 (--$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 *     ?GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z @ 0x1801952C0 (-GetSLWinLicenseStatus@@YAJPEAU_tagSL_LICENSING_STATUS@@PEAPEAG@Z.c)
 *     ??$_MergeThem@UDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@@?$CTSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?FA@??_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ@_K1@Z @ 0x1801AFD94 (--$_MergeThem@UDisplayNameCompare@-FA@--_CreateBranchList@CFlightsMusBranchPath@DataModel@System.c)
 *     ??$_MergeThem@UDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@_K2@Z @ 0x1801B9428 (--$_MergeThem@UDisplayNameCompare@-BH@--_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@Sy.c)
 *     ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x180208C2C (-CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18020C770 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ??$_MergeThem@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x18020EDE8 (--$_MergeThem@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 *     ?SetBinaryToVariant@@YAJPEAEKPEAUtagVARIANT@@@Z @ 0x180215CC8 (-SetBinaryToVariant@@YAJPEAEKPEAUtagVARIANT@@@Z.c)
 *     SHRegAllocDataW @ 0x180216428 (SHRegAllocDataW.c)
 *     ??$_MergeThem@VAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@_K4@Z @ 0x1802177D4 (--$_MergeThem@VAppNameCompare@-7--MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORT.c)
 *     ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1802178D8 (--$_MergeThem@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeThem@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x1802179DC (--$_MergeThem@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x180217AFC (--$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     _DSA_MergeSort2 @ 0x18021D384 (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x18021D52C (_DSA_MergeThem.c)
 *     LookupPreVistaLangId @ 0x180221E68 (LookupPreVistaLangId.c)
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18023595C (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 *     _decryptData @ 0x180242F44 (_decryptData.c)
 *     _parseUserLogonCredNode @ 0x180245420 (_parseUserLogonCredNode.c)
 *     WcDuplicateString @ 0x180247ADC (WcDuplicateString.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180248BC0 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x18024902C (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     XwpParseAPHexSSIDNode @ 0x180249BFC (XwpParseAPHexSSIDNode.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x1802574F8 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18025E948 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18025EA68 (-SetSize@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ConvertNonHexKeyToBuffer @ 0x180276668 (ConvertNonHexKeyToBuffer.c)
 *     OneXSetEapConnectionData @ 0x180276AB4 (OneXSetEapConnectionData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
