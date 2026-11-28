/*
 * XREFs of ?_GetLinkTargetSFGAOFlags@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428490
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051F618 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetLinkTargetSFGAOFlags(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int IDList; // esi
  struct IBindCtx *v6; // r8
  int AttributesFromFolderAndIDList; // eax
  LONG v8; // ebx
  void *v9; // rcx
  BOOL v11; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct IShellLinkW *v13; // [rsp+50h] [rbp-20h] BYREF
  const struct _ITEMID_CHILD *v14; // [rsp+58h] [rbp-18h] BYREF

  v14 = a2;
  IDList = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(*((_QWORD *)a1 + 6) + 80LL))(
             (char *)a1 + 48,
             0LL,
             1LL,
             &v14,
             &GUID_000214f9_0000_0000_c000_000000000046,
             0LL,
             &v13);
  if ( IDList >= 0 )
  {
    IDList = LinkGetIDList(v13, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList >= 0 )
    {
      v11 = 0;
      AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(
                                        0LL,
                                        (const ITEMIDLIST *)pv,
                                        v6,
                                        2130427903,
                                        (unsigned int *)&v11);
      v8 = v11;
      if ( AttributesFromFolderAndIDList >= 0
        && (v11 & 0x20C00000) == 0x20400000
        && (SHGetObjectCompatFlags(0LL, 0LL) & 0x200) != 0 )
      {
        v8 = v8 & 0xFF3FFFFF | 0x800000;
      }
      v9 = pv;
      IDList = 0;
      a4->vt = 19;
      a4->lVal = v8;
      CoTaskMemFree(v9);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)IDList;
}
