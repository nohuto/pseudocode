/*
 * XREFs of ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18009B8F0
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18008ECE8 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18008EE14 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1803DD8E0 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180043294 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18007E210 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18009B9B8 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D0274 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall _SetFileClassInt(const unsigned __int8 *a1, int a2, int a3)
{
  __int64 v4; // rsi
  RTL_SRWLOCK *v6; // rax
  CByteHashTable **v7; // rax
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rcx
  CByteHashTable *v10; // rcx
  __int64 v11; // rax
  CByteHashTable **v12; // rax
  unsigned __int8 *v13; // [rsp+30h] [rbp-98h]
  unsigned __int8 *v14[2]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int8 Src[48]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v16[32]; // [rsp+80h] [rbp-48h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(a1, &FileClassStore_SetFileClassInt_Start);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v14[0] = 0LL;
  if ( EnsureFileClassTables() )
  {
    v7 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( (int)CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v7, a1, v14) < 0 )
    {
      memset_0(Src, 0, 0x48uLL);
      `vector constructor iterator'(
        (PiiSafeKnownFolder *)v16,
        8uLL,
        3uLL,
        (void *(*)(void *))NULLABLESTRING::NULLABLESTRING);
      v10 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&a1[2 * v11] );
      if ( (int)CByteHashTable::_AddUpdateItem(v10, 1, a1, (int *)(unsigned int)(2 * v11 + 2), Src, 0x48u, v13, 0) >= 0 )
      {
        v12 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v12, a1, v14);
      }
    }
    if ( v14[0] )
      *(_DWORD *)&v14[0][4 * v4] = a3;
  }
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v9, &FileClassStore_SetFileClassInt_Stop);
}
