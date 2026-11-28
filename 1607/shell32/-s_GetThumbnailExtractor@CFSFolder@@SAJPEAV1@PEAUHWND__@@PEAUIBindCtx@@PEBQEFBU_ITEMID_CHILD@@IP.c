/*
 * XREFs of ?s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442700
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176954 (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x180439C1C (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 *     CFolderExtractImage_Create @ 0x180488548 (CFolderExtractImage_Create.c)
 */

__int64 __fastcall CFSFolder::s_GetThumbnailExtractor(
        struct CFSFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        struct _GUID *riid,
        void **ppv)
{
  IShellFolder *v11; // rbx
  int ObjectFromBindCtx; // eax
  int v13; // ecx
  int Handler; // edi
  struct IOplockProvider *v16; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v17; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  void *v19; // [rsp+58h] [rbp-A8h] BYREF
  IUnknown *v20[70]; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *ppunk; // [rsp+290h] [rbp+190h] BYREF
  int v22; // [rsp+4F4h] [rbp+3F4h]

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v20, a1, *a4, a6);
  v11 = 0LL;
  punk = 0LL;
  if ( (int)GetObjectFromBindCtx(
              a3,
              L"Delegate Object Creation",
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&punk) >= 0 )
    IUnknown_Set(&ppunk, punk);
  v19 = 0LL;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        a3,
                        L"Request Default Thumbnail Provider",
                        &GUID_00000000_0000_0000_c000_000000000046,
                        &v19);
  v13 = v22;
  v16 = 0LL;
  if ( ObjectFromBindCtx >= 0 )
    v13 = 1;
  v22 = v13;
  SHCreateOplockProvider(&GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, &v16);
  Handler = CFileSysItemString::LoadHandler(v20, 0LL, 0LL, a3, v16, &BHID_SFUIObject, riid, (void **)&v17);
  if ( Handler >= 0 )
  {
    Handler = CIconAndThumbnailOplockWrapper::Create(v17, (IUnknown *)v16, riid, ppv);
    ((void (__fastcall *)(struct IUnknown *))v17->lpVtbl->Release)(v17);
  }
  SafeRelease<IViewSettings>((__int64 *)&v16);
  if ( Handler < 0 && IsFileFolder(a6) )
  {
    if ( a1 )
      v11 = (IShellFolder *)((char *)a1 + 48);
    Handler = CFolderExtractImage_Create(v11, (LPCITEMIDLIST)*a4, riid, ppv);
  }
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&v19);
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&punk);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v20);
  return (unsigned int)Handler;
}
