/*
 * XREFs of ?s_GetExtractLogo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042D190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1800DDD3C (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180220464 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     CFolderExtractImage_Create @ 0x180467590 (CFolderExtractImage_Create.c)
 */

__int64 __fastcall CFSFolder::s_GetExtractLogo(
        struct CFSFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        struct _GUID *riid,
        void **ppv)
{
  IShellFolder *v11; // rdi
  int Handler; // ebx
  IUnknown *v14[148]; // [rsp+40h] [rbp-4D8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v14, a1, *a4, a6);
  v11 = 0LL;
  Handler = CFileSysItemString::LoadHandler(v14, 0, 0LL, a3, 0LL, &BHID_SFUIObject, riid, ppv);
  if ( Handler < 0 && IsFileFolder(a6) )
  {
    if ( a1 )
      v11 = (IShellFolder *)((char *)a1 + 48);
    Handler = CFolderExtractImage_Create(v11, (LPCITEMIDLIST)*a4, riid, ppv);
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v14);
  return (unsigned int)Handler;
}
