/*
 * XREFs of ?s_GetDataObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18017C650
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     SHCreateFileDataObject @ 0x18017C750 (SHCreateFileDataObject.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::s_GetDataObject(
        struct _ITEMIDLIST_ABSOLUTE **a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        const struct _GUID *a7,
        void **a8)
{
  struct IDataObject *v8; // rbx
  unsigned int v12; // ebx
  void *v14[2]; // [rsp+40h] [rbp-4E8h] BYREF
  IUnknown *v15[148]; // [rsp+50h] [rbp-4D8h] BYREF

  v8 = 0LL;
  v14[0] = 0LL;
  if ( a5 == 1 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v15, (struct CFSFolder *)a1, *a4, a6);
    CFileSysItemString::LoadHandler(
      v15,
      0LL,
      L"DataHandler",
      a3,
      0LL,
      &BHID_SFUIObject,
      &GUID_0000010e_0000_0000_c000_000000000046,
      v14);
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v15);
    v8 = (struct IDataObject *)v14[0];
  }
  v12 = SHCreateFileDataObject(a1[54], a5, a4, v8, (__int64)a8);
  SafeRelease<IDataObject>((CIDLDataObj **)v14);
  return v12;
}
