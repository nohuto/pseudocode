/*
 * XREFs of ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670
 * Callers:
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18000DFA8 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHILCombineParentAndFirst @ 0x18002EDDC (SHILCombineParentAndFirst.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18002FA28 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002FFFC (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180030140 (-s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800341C4 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180034550 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180034C00 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180035160 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18003CA84 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x180080E4C (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18008169C (-SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     InitVariantFromIDList @ 0x18008D160 (InitVariantFromIDList.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008D864 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180098B18 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180099090 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180099F20 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x18009A1A8 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BA89C (-_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801BBC64 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ILAppendID @ 0x180235760 (ILAppendID.c)
 *     ILSaveToStream @ 0x180235BD0 (ILSaveToStream.c)
 *     ?_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z @ 0x18023C1A0 (-_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z.c)
 *     ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18023ED7C (--$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_IT.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D8B34 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802E67F8 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1802F2030 (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1802F3808 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180328000 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034D028 (-ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x18034E120 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x18034E298 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18036E130 (-GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18036E1D0 (-GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803FE5C0 (-CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041C910 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     SHCoCreateCreateIDListChildBindCtx @ 0x180477948 (SHCoCreateCreateIDListChildBindCtx.c)
 *     IPropertyStore_SetIDList @ 0x18047BA48 (IPropertyStore_SetIDList.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18048930C (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x180492790 (-OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFo.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x1804C2C48 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ILGetSizeAndDepth(const struct _ITEMIDLIST_RELATIVE *a1, unsigned int *a2)
{
  unsigned int v2; // r10d
  const struct _ITEMIDLIST_RELATIVE *v3; // r9
  __int64 result; // rax
  unsigned __int16 v5; // r8

  v2 = 0;
  v3 = a1;
  result = 0LL;
  if ( a1 )
  {
    result = 2LL;
    do
    {
      v5 = *(_WORD *)v3;
      if ( !*(_WORD *)v3 )
        break;
      ++v2;
      result = v5 + (unsigned int)result;
      v3 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v3 + v5);
    }
    while ( v3 );
  }
  if ( a2 )
    *a2 = v2;
  return result;
}
