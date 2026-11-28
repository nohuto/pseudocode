/*
 * XREFs of _alloca_probe @ 0x180175380
 * Callers:
 *     AppendNTPathWithAutoexecPath @ 0x18006F64C (AppendNTPathWithAutoexecPath.c)
 *     RegenerateUserEnvironment @ 0x18006F730 (RegenerateUserEnvironment.c)
 *     CopyVariableToUserEnvironment @ 0x18006FB30 (CopyVariableToUserEnvironment.c)
 *     EncodeRelativePath @ 0x18008B4A0 (EncodeRelativePath.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008C0A0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18008CA00 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18008E860 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     Shell_NotifyIconW @ 0x1800AAC00 (Shell_NotifyIconW.c)
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800F57A0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18011957C (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x180119C20 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180123710 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801348A4 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180134C40 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801350C0 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1801352FC (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x180135784 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180135F14 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180136024 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1801364D8 (SHCleanupUrlForDisplay.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x180136EA0 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x180137254 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180138A14 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180138F54 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18014CF3C (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x18022910C (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ?_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z @ 0x1802436A0 (-_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180264728 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180276C80 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180279CC0 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18028B074 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x180290F5C (-_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180292454 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EDCAC (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802EE394 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1802FD8E0 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180325860 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAXPEAH@Z @ 0x180326D6C (-Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAXPEAH@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x180338420 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x180339410 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 *     ?GetURL@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x180339500 (-GetURL@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180339584 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x18033A2C0 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180348260 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803529F8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x1803812C0 (-GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x18038174C (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180381CBC (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180382160 (-get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1803A09D0 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042D710 (-s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18045043C (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x180451B10 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x180452218 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804A8A38 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x1804BEC04 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 *     ?SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z @ 0x1804BFA14 (-SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x1804CE750 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804CE860 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804CE960 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804CFEB0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18050D7C4 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z @ 0x1805107B4 (-InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z.c)
 *     ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x1805108C0 (-TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18051A100 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18051A398 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x18051A5D8 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18051A71C (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18051AC2C (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x180530E0C (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053F8AC (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?LogDebugString@details@Tracing@PPI@Microsoft@@YAXPEBDPEBG1J0@Z @ 0x1805688D8 (-LogDebugString@details@Tracing@PPI@Microsoft@@YAXPEBDPEBG1J0@Z.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180568F34 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 *     ?IsMicrosoftDomainAccount@@YA_NXZ @ 0x18056EF0C (-IsMicrosoftDomainAccount@@YA_NXZ.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18056F588 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x180575FA8 (-TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z @ 0x1805D383C (-GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = 0LL;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
      StackLimit -= 4096;
    while ( v1 != StackLimit );
  }
  return result;
}
