/*
 * XREFs of ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x180193B20
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1801936F8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18032A510 (-DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

__int64 __fastcall ItemStore_ExtractProperty(
        const struct _tagpropertykey *pid,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IPropertyStore *a4,
        IShellFolder *psfParent,
        const ITEMIDLIST *a6,
        struct tagPROPVARIANT *a7)
{
  const struct _tagpropertykey *v10; // rdi
  HRESULT v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-20h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-18h] BYREF

  v10 = pid;
  pidl = a6;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)pid, &Shell32_ItemStore_ExtractProperty_Start);
  v11 = -2147467259;
  if ( psfParent && pidl )
  {
    pid = (const struct _tagpropertykey *)v10->pid;
    if ( (_DWORD)pid == 10 )
    {
      v12 = *(_QWORD *)&v10->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
      if ( *(_QWORD *)&v10->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
        v12 = *(_QWORD *)v10->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
      if ( !v12 )
        goto LABEL_13;
    }
    if ( (_DWORD)pid )
      goto LABEL_42;
    v13 = *(_QWORD *)&v10->fmtid.Data1 - PKEY_Folder_ColumnID_0;
    if ( *(_QWORD *)&v10->fmtid.Data1 == PKEY_Folder_ColumnID_0 )
      v13 = *(_QWORD *)v10->fmtid.Data4 - 0x2319B0B80447F794LL;
    if ( v13 )
    {
LABEL_42:
      if ( (_DWORD)pid == 25 )
      {
        v14 = *(_QWORD *)&v10->fmtid.Data1 - *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1;
        if ( *(_QWORD *)&v10->fmtid.Data1 == *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1 )
          v14 = *(_QWORD *)v10->fmtid.Data4 - *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4;
        if ( !v14 )
        {
          lpVtbl = psfParent->lpVtbl;
          LODWORD(v17) = 2130427903;
          v11 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, __int64 *))lpVtbl->GetAttributesOf)(
                  psfParent,
                  1LL,
                  &pidl,
                  &v17);
          if ( v11 >= 0 )
          {
            a7->vt = 19;
            a7->lVal = v17 & 0x7EFBBFFF;
            v11 = 0;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
LABEL_13:
      v11 = DisplayNameOfAsBSTR(psfParent, (const struct _ITEMIDLIST_RELATIVE *)pidl, (unsigned int)a3, &a7->bstrVal);
      if ( v11 >= 0 )
      {
        a7->vt = 8;
        goto LABEL_37;
      }
    }
  }
  if ( a4 )
    v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, struct tagPROPVARIANT *))a4->lpVtbl->GetValue)(
            a4,
            v10,
            a7);
  if ( v11 < 0 )
  {
    if ( a2
      && a3
      && psfParent
      && (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           a3,
           psfParent,
           0LL,
           &GUID_2ad6c81c_42dc_46b8_931b_ee0db2a20d1b,
           &v17) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
              v17,
              v10,
              2LL,
              a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v11 < 0 )
    {
      if ( psfParent )
      {
        if ( pidl )
        {
          v11 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, __int64))(*(_QWORD *)ppvItem + 80LL))(
                    ppvItem,
                    v10,
                    1LL);
            if ( v11 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 40LL))(
                      v17,
                      v10,
                      a7);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
          }
        }
      }
    }
  }
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)pid, &Shell32_ItemStore_ExtractProperty_Stop);
  return (unsigned int)v11;
}
