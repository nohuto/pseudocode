/*
 * XREFs of ?_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804294A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x18046082C (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 *     GetPerceivedTypeFromIDList @ 0x1804FBC2C (GetPerceivedTypeFromIDList.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051F618 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetPerceivedType(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v7; // rax
  int IDList; // esi
  struct IBindCtx *v9; // r8
  enum tagPERCEIVED v10; // eax
  unsigned int v12; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellLinkW *v13; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+58h] [rbp-A8h] BYREF
  GUID v16; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[1184]; // [rsp+70h] [rbp-90h] BYREF

  v15 = a2;
  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( (*(int (__fastcall **)(char *, _QWORD, __int64, struct _ITEMIDLIST_RELATIVE **, GUID *, _QWORD, struct IShellLinkW **))(*((_QWORD *)a1 + 6) + 80LL))(
         (char *)a1 + 48,
         0LL,
         1LL,
         &v15,
         &GUID_000214f9_0000_0000_c000_000000000046,
         0LL,
         &v13) < 0 )
    goto LABEL_13;
  v16 = GUID_NULL;
  IUnknown_GetClassID(v13, &v16);
  v7 = *(_QWORD *)&CLSID_InternetShortcut.Data1 - *(_QWORD *)&v16.Data1;
  if ( *(_QWORD *)&CLSID_InternetShortcut.Data1 == *(_QWORD *)&v16.Data1 )
    v7 = *(_QWORD *)CLSID_InternetShortcut.Data4 - *(_QWORD *)v16.Data4;
  if ( v7 )
  {
    IDList = LinkGetIDList(v13, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList >= 0 )
    {
      v12 = 0;
      _GetAttributesFromFolderAndIDList(0LL, (const ITEMIDLIST *)pv, v9, 0x20000000, &v12);
      if ( v12 )
      {
        IDList = -2147467259;
      }
      else
      {
        IDList = GetPerceivedTypeFromIDList(pv, &v12);
        if ( IDList >= 0 )
        {
          IDList = 0;
          a4->lVal = v12;
          a4->vt = 3;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  else
  {
    IDList = -2147467259;
  }
  ((void (__fastcall *)(struct IShellLinkW *))v13->lpVtbl->Release)(v13);
  if ( IDList < 0 )
  {
LABEL_13:
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v17, a1, v15, a3);
    v10 = CFileSysItemString::PerceivedType((CFileSysItemString *)v17);
    a4->vt = 3;
    IDList = 0;
    a4->lVal = v10;
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v17);
  }
  return (unsigned int)IDList;
}
