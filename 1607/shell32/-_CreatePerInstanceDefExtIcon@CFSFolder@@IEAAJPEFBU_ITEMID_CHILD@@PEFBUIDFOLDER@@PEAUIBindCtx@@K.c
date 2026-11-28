/*
 * XREFs of ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x180173398
 * Callers:
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18017307C (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18014F4CC (-Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x180439C1C (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 */

__int64 __fastcall CFSFolder::_CreatePerInstanceDefExtIcon(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct IBindCtx *a4,
        unsigned int a5,
        struct _GUID *a6,
        void **a7)
{
  int Handler; // ebx
  struct IOplockProvider *v13; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[584]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+298h] [rbp+198h]
  unsigned __int16 v17[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v15, this, a2, a3);
  if ( (a5 & 0x20000) != 0 )
  {
    v13 = 0LL;
    if ( !(unsigned int)BindCtx_ContainsObject(a4, L"GetAsyncHandler") )
      SHCreateOplockProvider(&GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, &v13);
    Handler = CFileSysItemString::LoadHandler(
                (CFileSysItemString *)v15,
                0,
                L"IconHandler",
                a4,
                v13,
                &BHID_SFUIObject,
                a6,
                (void **)&v14);
    if ( Handler >= 0 )
    {
      Handler = CIconAndThumbnailOplockWrapper::Create(v14, v13, a6, a7);
      ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
    }
    SafeRelease<IViewSettings>((__int64 *)&v13);
  }
  else
  {
    Handler = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, unsigned __int16 *, __int64))(*((_QWORD *)this + 39) + 72LL))(
                (char *)this + 312,
                a2,
                v17,
                260LL);
    if ( Handler < 0 )
    {
LABEL_6:
      *a7 = 0LL;
      goto LABEL_5;
    }
    Handler = Create_CFSFolderExtractIcon(
                v17,
                *(_DWORD *)(v16 + 4)
              + ((*(unsigned __int16 *)(v16 + 8) + 16 * (unsigned int)*(unsigned __int16 *)(v16 + 10)) << 8),
                *((_WORD *)a3 + 6),
                a6,
                a7);
  }
  if ( Handler < 0 )
    goto LABEL_6;
LABEL_5:
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v15);
  return (unsigned int)Handler;
}
