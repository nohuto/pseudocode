/*
 * XREFs of ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800A85BC
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006A140 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x18006A578 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x180151A00 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x1802709E0 (-InternalResumeRT@CVerbStateTask@@UEAAJXZ.c)
 *     ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x180271AE0 (-QueryContinue@CRunnableTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CCollectionTask@@UEAAJXZ @ 0x180453B60 (-InternalResumeRT@CCollectionTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CFillPropertiesTask@@UEAAJXZ @ 0x180453C00 (-InternalResumeRT@CFillPropertiesTask@@UEAAJXZ.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180466548 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x180466A80 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180466C74 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18048D4D0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18048FB6C (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x180491170 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x18055C060 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::ShouldContinue(CRunnableTask *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 16) )
  {
    result = 2147500037LL;
    if ( *((_DWORD *)this + 11) == 2 )
      return 2147483658LL;
  }
  return result;
}
