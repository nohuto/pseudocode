/*
 * XREFs of ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180259050
 * Callers:
 *     ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180381E40 (-GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18007D3C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     QueryInterfaceVariant @ 0x18027AD48 (QueryInterfaceVariant.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18038B0C8 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18038B584 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 */

__int64 __fastcall CMergedFolder::GetDetailsEx(
        LPCITEMIDLIST *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v8; // rax
  int Folder2; // edi
  __int64 v10; // rdx
  __int64 v11; // rax
  IShellFolder *v12; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v18[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a3->pid != PKEY_WhichFolder.pid )
    goto LABEL_7;
  v8 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1 )
    v8 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_WhichFolder.fmtid.Data4;
  if ( v8 )
  {
LABEL_7:
    Folder2 = CMergedFolder::_GetFolder2((CMergedFolder *)this, a2, (struct _ITEMID_CHILD **)&pv, &v17);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPVOID, const struct _tagpropertykey *, struct tagVARIANT *))v17->lpVtbl->GetDetailsEx)(
                  v17,
                  pv,
                  a3,
                  a4);
      if ( Folder2 >= 0 && a3->pid == 100 )
      {
        v11 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1 )
          v11 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingBindContext.fmtid.Data4;
        if ( !v11 && (int)QueryInterfaceVariant(a4, v10, &v16) >= 0 )
        {
          if ( this )
            v12 = (IShellFolder *)(this + 2);
          else
            v12 = 0LL;
          if ( SHCreateItemWithParent(
                 this[11],
                 v12,
                 (LPCITEMIDLIST)a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppvItem) >= 0 )
          {
            (*(void (__fastcall **)(__int64, const unsigned __int16 *, void *))(*(_QWORD *)v16 + 72LL))(
              v16,
              L"MergedFolderChildItem",
              ppvItem);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      ((void (__fastcall *)(struct IShellFolder2 *))v17->lpVtbl->Release)(v17);
      CoTaskMemFree(pv);
    }
  }
  else
  {
    Folder2 = CMergedFolder::_GetWhichFolderColumn((CMergedFolder *)this, a2, v18, (int)a4);
    if ( Folder2 >= 0 )
      return (unsigned int)InitVariantFromString(v18, a4);
  }
  return (unsigned int)Folder2;
}
