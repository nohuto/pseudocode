/*
 * XREFs of ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18009B438
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18008ECE8 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18008EE14 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1803DD8E0 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18007E210 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18009B4C8 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

__int64 __fastcall _LookupFileClassInt(const unsigned __int8 *a1, int a2)
{
  __int64 v3; // rdi
  RTL_SRWLOCK *v4; // rax
  CByteHashTable **v5; // rax
  int ItemPtr; // eax
  unsigned __int8 *v7; // rcx
  unsigned int v8; // ebx
  RTL_SRWLOCK *v9; // rax
  __int64 v10; // rcx
  unsigned __int8 *v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(a1, &FileClassStore_LookupFileClassInt_Start);
  v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v4);
  if ( !VerifyFileClassTableIsCurrent()
    || (v5 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(),
        ItemPtr = CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v5, a1, &v12),
        v7 = v12,
        ItemPtr < 0) )
  {
    v7 = (unsigned __int8 *)&unk_1805EEAA0;
  }
  v8 = *(_DWORD *)&v7[4 * v3];
  v9 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v10, &FileClassStore_LookupFileClassInt_Stop);
  return v8;
}
