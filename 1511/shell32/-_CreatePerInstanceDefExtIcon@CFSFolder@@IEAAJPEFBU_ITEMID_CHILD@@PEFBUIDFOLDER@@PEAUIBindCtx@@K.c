/*
 * XREFs of ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1804252CC
 * Callers:
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180424884 (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180220464 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x18041EB84 (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18041EE70 (-Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateOplockProvider @ 0x1805198D0 (SHCreateOplockProvider.c)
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
  __int64 v11; // rcx
  int Handler; // esi
  BOOL v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v15; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *v16[73]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+298h] [rbp+198h]
  unsigned __int16 v18[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v16, this, a2, a3);
  if ( (a5 & 0x20000) != 0 )
  {
    *(_QWORD *)v14 = 0LL;
    if ( !(unsigned int)BindCtx_ContainsObject((__int64)a4, (__int64)L"GetAsyncHandler") )
      SHCreateOplockProvider(v11, v14);
    Handler = CFileSysItemString::LoadHandler(
                v16,
                0,
                L"IconHandler",
                a4,
                *(struct IOplockProvider **)v14,
                &BHID_SFUIObject,
                a6,
                (void **)&v15);
    if ( Handler >= 0 )
    {
      Handler = CIconAndThumbnailOplockWrapper::Create(v15, *(IUnknown **)v14, a6, a7);
      ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)v14);
  }
  else
  {
    Handler = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, unsigned __int16 *, __int64))(*((_QWORD *)this + 39) + 72LL))(
                (char *)this + 312,
                a2,
                v18,
                260LL);
    if ( Handler < 0 )
    {
LABEL_10:
      *a7 = 0LL;
      goto LABEL_11;
    }
    Handler = Create_CFSFolderExtractIcon(
                v18,
                *(_DWORD *)(v17 + 4)
              + ((*(unsigned __int16 *)(v17 + 8) + 16 * (unsigned int)*(unsigned __int16 *)(v17 + 10)) << 8),
                *((_WORD *)a3 + 6),
                a6,
                a7);
  }
  if ( Handler < 0 )
    goto LABEL_10;
LABEL_11:
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v16);
  return (unsigned int)Handler;
}
