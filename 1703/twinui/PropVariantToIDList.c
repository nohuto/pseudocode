/*
 * XREFs of PropVariantToIDList @ 0x1802275B4
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180226DC8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x180373B90 (-GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803799EC (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C07E4 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802273FC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x18022749C (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z.c)
 *     IDListContainerIsConsistent @ 0x18022756C (IDListContainerIsConsistent.c)
 */

__int64 __fastcall PropVariantToIDList(const tagPROPVARIANT *propvar, _ITEMIDLIST_ABSOLUTE **ppidl)
{
  unsigned int vt; // r8d
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  int lVal; // edx
  IUnknown *punkVal; // rcx
  IUnknown **ppunkVal; // rcx
  unsigned __int64 Lo64; // rax
  const _ITEMIDLIST *v16; // rdi
  unsigned __int8 *pData; // rcx
  void *v18; // rcx
  _ITEMIDLIST *v19; // rdi
  _ULARGE_INTEGER uli; // [rsp+50h] [rbp+20h] BYREF
  IStream *pstm; // [rsp+58h] [rbp+28h] BYREF
  _ITEMIDLIST *pidlTemp; // [rsp+60h] [rbp+30h] BYREF

  *ppidl = 0LL;
  vt = propvar->vt;
  v5 = -2147024809;
  if ( vt > 0x15 )
  {
    if ( vt != 31 )
    {
      switch ( vt )
      {
        case 0x42u:
          if ( (**(int (__fastcall ***)(unsigned __int64, GUID *, IStream **))propvar->decVal.Lo64)(
                 propvar->decVal.Lo64,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 &pstm) >= 0 )
          {
            uli.QuadPart = 0LL;
            v5 = IStream_Size(pstm, &uli);
            if ( (v5 & 0x80000000) == 0 )
            {
              v5 = -2147024809;
              if ( !uli.HighPart )
              {
                v5 = CTCoAllocPolicy::Alloc(v18, 1, uli.LowPart, (void **)&pidlTemp);
                if ( (v5 & 0x80000000) == 0 )
                {
                  v19 = pidlTemp;
                  v5 = IStream_Read(pstm, pidlTemp, uli.LowPart);
                  if ( (v5 & 0x80000000) == 0 )
                  {
                    v5 = -2147024809;
                    if ( (unsigned int)IDListContainerIsConsistent(v19, uli.LowPart) )
                    {
                      *ppidl = (_ITEMIDLIST_ABSOLUTE *)v19;
                      v19 = 0LL;
                      v5 = 0;
                    }
                  }
                  CoTaskMemFree(v19);
                }
              }
            }
            pstm->Release(pstm);
          }
          return v5;
        case 0x1011u:
          if ( !(unsigned int)IDListContainerIsConsistent(
                                (const _ITEMIDLIST *)propvar->bstrblobVal.pData,
                                propvar->decVal.Lo32) )
            return v5;
          pData = propvar->bstrblobVal.pData;
          break;
        case 0x2011u:
          if ( SafeArrayGetDim(propvar->parray) != 1 )
            return v5;
          Lo64 = propvar->decVal.Lo64;
          v16 = *(const _ITEMIDLIST **)(Lo64 + 16);
          if ( !(unsigned int)IDListContainerIsConsistent(v16, *(_DWORD *)(Lo64 + 24)) )
            return v5;
          pData = (unsigned __int8 *)v16;
          break;
        case 0x4009u:
          ppunkVal = propvar->ppunkVal;
          if ( !ppunkVal )
            return v5;
          punkVal = *ppunkVal;
          return (unsigned int)_GetIDListFromObject(punkVal, ppidl);
        default:
          return v5;
      }
      return (unsigned int)SHILClone((const _ITEMIDLIST *)pData, ppidl);
    }
    return (unsigned int)SHParseDisplayName(propvar->bstrVal, 0LL, ppidl, 0, 0LL);
  }
  if ( vt >= 0x14 )
  {
    if ( propvar->decVal.Lo64 < 0xFFFF )
    {
      lVal = propvar->lVal;
      return (unsigned int)SHGetSpecialFolderLocation(0LL, lVal | 0x8000, ppidl);
    }
    return v5;
  }
  v6 = vt - 2;
  if ( !v6 )
  {
    lVal = propvar->iVal;
    return (unsigned int)SHGetSpecialFolderLocation(0LL, lVal | 0x8000, ppidl);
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
      punkVal = propvar->punkVal;
      return (unsigned int)_GetIDListFromObject(punkVal, ppidl);
    }
    return (unsigned int)SHParseDisplayName(propvar->bstrVal, 0LL, ppidl, 0, 0LL);
  }
LABEL_9:
  lVal = propvar->lVal;
  if ( lVal < 0xFFFF )
    return (unsigned int)SHGetSpecialFolderLocation(0LL, lVal | 0x8000, ppidl);
  return v5;
}
