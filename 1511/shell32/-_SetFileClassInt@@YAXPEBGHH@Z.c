/*
 * XREFs of ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800B9768
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180024484 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800245C8 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x180098298 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?HideExtension@@YAJPEAG@Z @ 0x1800E1438 (-HideExtension@@YAJPEAG@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x180220828 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18045F8E4 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x18046082C (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330 (-_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800BB388 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 */

void __fastcall _SetFileClassInt(const unsigned __int16 *a1, int a2, int a3)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // rax
  struct FILECLASSENTRY *v7; // rax
  RTL_SRWLOCK *v8; // rax

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassInt_Start);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
    *((_DWORD *)v7 + v4) = a3;
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassInt_Stop);
}
