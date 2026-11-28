/*
 * XREFs of ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800C6DC0
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180040C80 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180040DB4 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x180175788 (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18046D214 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800C6E2C (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 */

__int64 __fastcall _LookupFileClassInt(const unsigned __int16 *a1, int a2)
{
  __int64 v3; // rbx
  RTL_SRWLOCK *v4; // rax
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // rax
  __int64 v7; // rcx

  v3 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor((__int64)a1, &FileClassStore_LookupFileClassInt_Start);
  v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v4);
  v5 = *((_DWORD *)_LookupForGet(a1) + v3);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v7, &FileClassStore_LookupFileClassInt_Stop);
  return v5;
}
