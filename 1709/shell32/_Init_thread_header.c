/*
 * XREFs of _Init_thread_header @ 0x180103F78
 * Callers:
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1800315CC (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 *     DllGetClassObject @ 0x180040460 (DllGetClassObject.c)
 *     EncodeCommonRelativePath @ 0x1800758AC (EncodeCommonRelativePath.c)
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x180079EC4 (-StaticInitialize@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x18007AA4C (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     DllCanUnloadNow @ 0x18007AC00 (DllCanUnloadNow.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180185F2C (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x18019C5B0 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802341FC (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1802BE5DC (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180362F90 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 * Callees:
 *     _Init_thread_wait @ 0x180104030 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_1805F0080);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_1805F0080);
}
