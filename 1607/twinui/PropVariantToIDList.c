/*
 * XREFs of PropVariantToIDList @ 0x180039E6C
 * Callers:
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18015BBA0 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1803262F0 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x180459D10 (-GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E15C (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IPropertyStore_GetItem @ 0x180576DC4 (IPropertyStore_GetItem.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST@@PEAPEFAU1@@Z @ 0x180039ED8 (-SHILClone@@YAJPEFBU_ITEMIDLIST@@PEAPEFAU1@@Z.c)
 *     IDListContainerIsConsistent @ 0x180039F0C (IDListContainerIsConsistent.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x180326918 (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  unsigned int v3; // r8d
  unsigned __int32 v5; // ebx
  const struct _ITEMIDLIST *v6; // rcx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  int v14; // edx
  struct IUnknown *v15; // rcx
  struct IUnknown **v16; // rcx
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rdi
  void *v19; // rcx
  ITEMIDLIST *v20; // rdi
  ULARGE_INTEGER pui; // [rsp+50h] [rbp+20h] BYREF
  IStream *pstm; // [rsp+58h] [rbp+28h] BYREF
  void *pv; // [rsp+60h] [rbp+30h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 <= 0x15 )
  {
    if ( *a1 >= 0x14u )
    {
      if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
        return v5;
      v14 = *((_DWORD *)a1 + 2);
    }
    else
    {
      v9 = v3 - 2;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 5;
          if ( !v11 )
            return (unsigned __int32)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
          v12 = v11 - 1;
          if ( !v12 || (v13 = v12 - 4) == 0 )
          {
            v15 = (struct IUnknown *)*((_QWORD *)a1 + 1);
            return (unsigned __int32)_GetIDListFromObject(v15, a2);
          }
          if ( v13 != 6 )
            return v5;
        }
        v14 = *((_DWORD *)a1 + 2);
        if ( v14 >= 0xFFFF )
          return v5;
      }
      else
      {
        v14 = (__int16)a1[4];
      }
    }
    return (unsigned __int32)SHGetSpecialFolderLocation(0LL, v14 | 0x8000, a2);
  }
  switch ( v3 )
  {
    case 0x1011u:
      if ( IDListContainerIsConsistent(*((LPCITEMIDLIST *)a1 + 2), *((_DWORD *)a1 + 2)) )
      {
        v6 = (const struct _ITEMIDLIST *)*((_QWORD *)a1 + 2);
        return (unsigned __int32)SHILClone(v6, a2);
      }
      return v5;
    case 0x1Fu:
      return (unsigned __int32)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
    case 0x42u:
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
            v5 = CTCoAllocPolicy::Alloc(v19, 1u, pui.LowPart, &pv);
            if ( (v5 & 0x80000000) == 0 )
            {
              v20 = (ITEMIDLIST *)pv;
              v5 = IStream_Read(pstm, pv, pui.LowPart);
              if ( (v5 & 0x80000000) == 0 )
              {
                v5 = -2147024809;
                if ( IDListContainerIsConsistent(v20, pui.LowPart) )
                {
                  *a2 = v20;
                  v20 = 0LL;
                  v5 = 0;
                }
              }
              CoTaskMemFree(v20);
            }
          }
        }
        ((void (__fastcall *)(IStream *))pstm->Release)(pstm);
      }
      return v5;
  }
  if ( v3 != 8209 )
  {
    if ( v3 != 16393 )
      return v5;
    v16 = (struct IUnknown **)*((_QWORD *)a1 + 1);
    if ( !v16 )
      return v5;
    v15 = *v16;
    return (unsigned __int32)_GetIDListFromObject(v15, a2);
  }
  if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) == 1 )
  {
    v17 = *((_QWORD *)a1 + 1);
    v18 = *(const ITEMIDLIST **)(v17 + 16);
    if ( IDListContainerIsConsistent(v18, *(_DWORD *)(v17 + 24)) )
    {
      v6 = v18;
      return (unsigned __int32)SHILClone(v6, a2);
    }
  }
  return v5;
}
