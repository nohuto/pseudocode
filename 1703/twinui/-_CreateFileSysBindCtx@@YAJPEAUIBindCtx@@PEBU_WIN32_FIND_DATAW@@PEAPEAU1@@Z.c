/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180298AB0
 * Callers:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802968A0 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18039FD38 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1803A1498 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode @ 0x1802936A4 (BindCtx_SetMode.c)
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180293E90 (-CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(IFileSystemBindData *pfd, const _WIN32_FIND_DATAW *ppbc, IBindCtx **pbcIn)
{
  unsigned int v5; // edx
  IBindCtx *v6; // rcx
  int FileSystemBindData; // ebx
  IFileSystemBindData *pfsbd; // [rsp+30h] [rbp+8h] BYREF

  pfsbd = pfd;
  *pbcIn = 0LL;
  FileSystemBindData = CreateFileSystemBindData((const _GUID *)pfd, (void **)&pfsbd);
  if ( FileSystemBindData >= 0 )
  {
    if ( ppbc )
      pfsbd->SetFindData(pfsbd, ppbc);
    FileSystemBindData = BindCtx_SetMode(v6, v5, pbcIn);
    if ( FileSystemBindData >= 0 )
      (*pbcIn)->RegisterObjectParam(*pbcIn, L"File System Bind Data", pfsbd);
    pfsbd->Release(pfsbd);
  }
  return (unsigned int)FileSystemBindData;
}
