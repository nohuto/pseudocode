/*
 * XREFs of ILFree @ 0x18005C1C0
 * Callers:
 *     ??1LegacyInterruptSource@@MEAA@XZ @ 0x1802E99E0 (--1LegacyInterruptSource@@MEAA@XZ.c)
 *     ??_GCSuspendedChild@LegacyInterruptSource@@UEAAPEAXI@Z @ 0x1802E9C60 (--_GCSuspendedChild@LegacyInterruptSource@@UEAAPEAXI@Z.c)
 *     ?_ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EC110 (-_ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1803AAECC (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 *     ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18048B220 (-Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FA688 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x18055A41C (-s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 *     ?s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x18055A634 (-s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ILFree(void *pv)
{
  CoTaskMemFree(pv);
}
