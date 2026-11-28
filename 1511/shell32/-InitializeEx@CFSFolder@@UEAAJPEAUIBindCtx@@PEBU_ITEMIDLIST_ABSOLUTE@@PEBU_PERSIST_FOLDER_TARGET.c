/*
 * XREFs of ?InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18015E720
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     BindCtx_GetMode @ 0x1800DDA94 (BindCtx_GetMode.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetItemCacheCtxFromBindCtx@CItemCacheCtx@CFSFolder@@QEAAJPEAUIBindCtx@@@Z @ 0x18021FE54 (-SetItemCacheCtxFromBindCtx@CItemCacheCtx@CFSFolder@@QEAAJPEAUIBindCtx@@@Z.c)
 *     ?IUnknown_AddRefBackReference@@YAJPEAUIUnknown@@@Z @ 0x1804FB1A4 (-IUnknown_AddRefBackReference@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFSFolder::InitializeEx(
        CFSFolder *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  int v7; // ebx
  int csidl; // ecx
  BSTR v10; // rax
  char v11; // al
  char v12; // al
  int v13; // eax
  struct IUnknown **v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  PWSTR v17; // rax
  int Mode; // eax
  _QWORD v19[2]; // [rsp+20h] [rbp-58h] BYREF

  v7 = (*(__int64 (__fastcall **)(CFSFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)this + 32LL))(this, a3);
  if ( v7 >= 0 )
  {
    if ( a4 && (*((_BYTE *)this + 464) & 0x10) == 0 )
    {
      *((_DWORD *)this + 106) = -2;
      if ( a4->pidlTargetFolder || a4->szTargetParsingName[0] || a4->csidl != -1 )
      {
        csidl = a4->csidl;
        if ( csidl == -1 || (csidl & 0x4000) == 0 )
        {
          *((_QWORD *)this + 46) = ILClone(a4->pidlTargetFolder);
          if ( a4->szTargetParsingName[0] )
            v10 = SysAllocString(a4->szTargetParsingName);
          else
            v10 = 0LL;
          *((_QWORD *)this + 47) = v10;
          if ( a4->szNetworkProvider[0] )
            v17 = StrDupW(a4->szNetworkProvider);
          else
            v17 = 0LL;
          *((_QWORD *)this + 48) = v17;
          v16 = a4->csidl;
          if ( v16 != -1 )
            *((_DWORD *)this + 106) = v16 & 0xFFFF80FF;
        }
        else if ( a4->pidlTargetFolder || a4->szTargetParsingName[0] || a4->szNetworkProvider[0] )
        {
          v7 = -2147024809;
        }
        else
        {
          SHKnownFolderFromCSIDL(csidl & 0xFFFF00FF, (char *)this + 432);
        }
      }
      *((_DWORD *)this + 107) = a4->dwAttributes;
      *((_DWORD *)this + 116) &= ~0x100u;
      *((_DWORD *)this + 116) |= (v7 >= 0) << 8;
    }
    if ( v7 >= 0 )
    {
      Mode = BindCtx_GetMode((__int64)a2, 0x20u);
      if ( (Mode & 0x10000) != 0 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        *((_DWORD *)this + 133) = Mode;
        v7 = 0;
        if ( a2 )
        {
          CFSFolder::CItemCacheCtx::SetItemCacheCtxFromBindCtx((IUnknown **)this + 32, a2);
          *((_DWORD *)this + 125) = BindCtx_ContainsObject((__int64)a2, (__int64)L"Avoid Drive Restriction Policy");
          v11 = BindCtx_ContainsObject((__int64)a2, (__int64)L"Enable Extended DAV Features");
          *((_DWORD *)this + 116) &= ~0x20u;
          *((_DWORD *)this + 116) |= 32 * (v11 & 1);
          v12 = BindCtx_ContainsObject((__int64)a2, (__int64)L"AssumeWritable");
          *((_DWORD *)this + 116) &= ~0x40u;
          *((_DWORD *)this + 116) |= (v12 & 1) << 6;
          *((_BYTE *)this + 468) = (unsigned int)BindCtx_ContainsObject(
                                                   (__int64)a2,
                                                   (__int64)L"Folder is in an aliased location") != 0;
          v13 = BindCtx_ContainsObject((__int64)a2, (__int64)L"Allow Child Alias Registration");
          v14 = (struct IUnknown **)((char *)this + 560);
          *((_DWORD *)this + 116) &= ~0x80u;
          *((_BYTE *)this + 469) = v13 != 0;
          if ( (int)GetObjectFromBindCtx(
                      a2,
                      L"ParentFolder",
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      (void **)this + 70) >= 0 )
          {
            IUnknown_AddRefBackReference(*v14);
            if ( !*((_BYTE *)this + 469) && (int)IUnknown_GetClassID(*v14, v19) >= 0 )
            {
              v15 = v19[0] - *(_QWORD *)&CLSID_ShellFSFolder.Data1;
              if ( v19[0] == *(_QWORD *)&CLSID_ShellFSFolder.Data1 )
                v15 = v19[1] - *(_QWORD *)CLSID_ShellFSFolder.Data4;
              if ( !v15 )
                *((_DWORD *)this + 116) |= 0x80u;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
