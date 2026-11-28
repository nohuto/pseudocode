/*
 * XREFs of ?s_GetDropTarget@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042CFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180220464 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     SHQueryShellFolderValue @ 0x1802CD7E0 (SHQueryShellFolderValue.c)
 *     ?_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x180427F4C (-_GetJunctionClsid@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CFSFolder::s_GetDropTarget(
        struct CFSFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        struct _GUID *a7,
        void **a8)
{
  int Handler; // esi
  BOOL v14[2]; // [rsp+40h] [rbp-508h] BYREF
  struct _GUID v15; // [rsp+48h] [rbp-500h] BYREF
  IUnknown *v16[148]; // [rsp+60h] [rbp-4E8h] BYREF

  if ( (((*((_BYTE *)a6 + 2) & 0x37) - 49) & 0xFB) != 0
    && (!(unsigned int)CFSFolder::_GetJunctionClsid(a1, *a4, a6, &v15) || SHQueryShellFolderValue(&v15, 4)) )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v16, a1, *a4, a6);
    Handler = CFileSysItemString::LoadHandler(v16, 0, L"DropHandler", a3, 0LL, &BHID_SFUIObject, a7, a8);
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v16);
  }
  else
  {
    Handler = (*(__int64 (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, BOOL *))(*((_QWORD *)a1 + 6) + 40LL))(
                (char *)a1 + 48,
                *a4,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                v14);
    if ( Handler >= 0 )
    {
      Handler = (*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, void **))(**(_QWORD **)v14 + 64LL))(
                  *(_QWORD *)v14,
                  a2,
                  a7,
                  a8);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    }
  }
  return (unsigned int)Handler;
}
