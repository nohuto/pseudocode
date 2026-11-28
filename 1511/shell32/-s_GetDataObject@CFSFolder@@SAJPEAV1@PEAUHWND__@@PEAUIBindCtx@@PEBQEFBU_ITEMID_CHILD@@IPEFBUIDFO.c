/*
 * XREFs of ?s_GetDataObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042CEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180220464 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     SHCreateFileDataObject @ 0x18029C4F0 (SHCreateFileDataObject.c)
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
      0,
      L"DataHandler",
      a3,
      0LL,
      &BHID_SFUIObject,
      &GUID_0000010e_0000_0000_c000_000000000046,
      v14);
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v15);
    v8 = (struct IDataObject *)v14[0];
  }
  v12 = SHCreateFileDataObject(a1[54], a5, a4, v8, (CFSIDLData **)a8);
  SafeRelease<IDataObject>((CIDLDataObj **)v14);
  return v12;
}
