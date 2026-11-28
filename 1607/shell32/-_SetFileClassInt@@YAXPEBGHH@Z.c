/*
 * XREFs of ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180040C80 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180040DB4 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x180175788 (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x1801758A4 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18046D214 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800C8120 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 */

void __fastcall _SetFileClassInt(const unsigned __int16 *a1, int a2, int a3)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // rax
  struct FILECLASSENTRY *v7; // rax
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rcx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(a1, &FileClassStore_SetFileClassInt_Start);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
    *((_DWORD *)v7 + v4) = a3;
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v9, &FileClassStore_SetFileClassInt_Stop);
}
