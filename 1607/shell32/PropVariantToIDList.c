/*
 * XREFs of PropVariantToIDList @ 0x18028E274
 * Callers:
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180289878 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x1803C82F8 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CEAB8 (-_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMI.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180409BAC (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 *     IPropertyStore_GetIDList @ 0x1804FD008 (IPropertyStore_GetIDList.c)
 *     VariantToIDList @ 0x1805563D4 (VariantToIDList.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028B1C8 (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v3; // ecx
  unsigned int v5; // ebx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // edx
  struct IUnknown *v13; // rcx
  struct IUnknown **v14; // rcx
  __int64 v15; // rax
  const ITEMIDLIST *v16; // rdi
  const struct _ITEMIDLIST_RELATIVE *v17; // rcx
  void *v18; // rcx
  ITEMIDLIST *v19; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-18h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 > 21 )
  {
    if ( v3 != 31 )
    {
      switch ( v3 )
      {
        case 66:
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, IStream **))a1 + 1))(
                 *((_QWORD *)a1 + 1),
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 &pstm) >= 0 )
          {
            pui.QuadPart = 0LL;
            v5 = IStream_Size(pstm, &pui);
            if ( (v5 & 0x80000000) == 0 )
            {
              v5 = -2147024809;
              if ( !pui.HighPart )
              {
                v5 = CTCoAllocPolicy::Alloc(v18, 1, pui.LowPart, &pv);
                if ( (v5 & 0x80000000) == 0 )
                {
                  v19 = (ITEMIDLIST *)pv;
                  v5 = IStream_Read(pstm, pv, pui.LowPart);
                  if ( (v5 & 0x80000000) == 0 )
                  {
                    v5 = -2147024809;
                    if ( IDListContainerIsConsistent(v19, pui.LowPart) )
                    {
                      *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v19;
                      v19 = 0LL;
                      v5 = 0;
                    }
                  }
                  CoTaskMemFree(v19);
                }
              }
            }
            ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
          }
          return v5;
        case 4113:
          if ( !IDListContainerIsConsistent(*((LPCITEMIDLIST *)a1 + 2), *((_DWORD *)a1 + 2)) )
            return v5;
          v17 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a1 + 2);
          break;
        case 8209:
          if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) != 1 )
            return v5;
          v15 = *((_QWORD *)a1 + 1);
          v16 = *(const ITEMIDLIST **)(v15 + 16);
          if ( !IDListContainerIsConsistent(v16, *(_DWORD *)(v15 + 24)) )
            return v5;
          v17 = (const struct _ITEMIDLIST_RELATIVE *)v16;
          break;
        case 16393:
          v14 = (struct IUnknown **)*((_QWORD *)a1 + 1);
          if ( !v14 )
            return v5;
          v13 = *v14;
          return (unsigned int)_GetIDListFromObject(v13, a2);
        default:
          return v5;
      }
      return (unsigned int)SHILClone(v17, a2);
    }
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
  }
  if ( v3 >= 20 )
  {
    if ( *((_QWORD *)a1 + 1) < 0xFFFFuLL )
    {
      v11 = *((_DWORD *)a1 + 2);
      return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
    }
    return v5;
  }
  v6 = v3 - 2;
  if ( !v6 )
  {
    v11 = (__int16)a1[4];
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 4;
        if ( v10 )
        {
          if ( v10 != 6 )
            return v5;
          goto LABEL_9;
        }
      }
      v13 = (struct IUnknown *)*((_QWORD *)a1 + 1);
      return (unsigned int)_GetIDListFromObject(v13, a2);
    }
    return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, (LPITEMIDLIST *)a2, 0, 0LL);
  }
LABEL_9:
  v11 = *((_DWORD *)a1 + 2);
  if ( v11 < 0xFFFF )
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v11 | 0x8000, (LPITEMIDLIST *)a2);
  return v5;
}
