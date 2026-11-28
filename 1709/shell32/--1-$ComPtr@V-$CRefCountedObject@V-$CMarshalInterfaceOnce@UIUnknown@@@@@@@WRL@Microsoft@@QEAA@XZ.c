/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180196120
 * Callers:
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B5F70 (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x180377088 (-EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudF.c)
 *     ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x18038DD00 (-_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x1803F1FF0 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z @ 0x1804B8540 (-get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
