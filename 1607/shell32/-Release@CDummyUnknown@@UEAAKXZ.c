/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920
 * Callers:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18005B8F4 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FBDF0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800FE23C (BindCtx_AddObjectParam_1.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180152D50 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterUIWindow @ 0x18018C418 (BindCtx_RegisterUIWindow.c)
 *     ?InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18019BD70 (-InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x1801B2A40 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x1801B2A50 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18026B488 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18027EC68 (BindCtx_RegisterUIWindow_0.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x1802CE508 (BindCtx_RegisterUIWindow_1.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x1803696E8 (BindCtx_RegisterUIWindow_2.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x1803B09D8 (BindCtx_RegisterFolderEnumMode_0.c)
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x1804397D8 (BindCtx_RegisterFolderEnumMode_1.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x180439918 (BindCtx_RegisterUIWindow_3.c)
 *     BindCtx_RegisterUIWindow_4 @ 0x18045B740 (BindCtx_RegisterUIWindow_4.c)
 *     BindCtx_RegisterFolderEnumMode_2 @ 0x180488C2C (BindCtx_RegisterFolderEnumMode_2.c)
 *     BindCtx_RegisterUIWindow_5 @ 0x1804B256C (BindCtx_RegisterUIWindow_5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax
  HANDLE ProcessHeap; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
    return 0LL;
  }
  return result;
}
