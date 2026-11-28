/*
 * XREFs of ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180141164
 * Callers:
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x180141D60 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x180141DD0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802D35DC (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802D3974 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ExpandAndResolveCondition @ 0x180501B80 (ExpandAndResolveCondition.c)
 *     TextToCondition @ 0x180504440 (TextToCondition.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x18052066C (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1805207C4 (-IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_GetSearchQuery(CControlPanelCategoryModuleInner *this)
{
  LPWSTR *v1; // r15
  LPVOID *v3; // rdi
  struct ICondition **v4; // r14
  HRESULT Str; // esi
  int v7; // [rsp+20h] [rbp-E0h]
  int v8; // [rsp+28h] [rbp-D8h]
  int v9; // [rsp+30h] [rbp-D0h]
  struct ICondition *v10; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR value[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = (LPWSTR *)((char *)this + 352);
  *((_BYTE *)this + 376) = *((_QWORD *)this + 44) != 0LL;
  g_pfn_Str_SetPtrW((LPWSTR *)this + 44, 0LL);
  v3 = (LPVOID *)((char *)this + 360);
  CoTaskMemFree(*((LPVOID *)this + 45));
  v4 = (struct ICondition **)((char *)this + 368);
  *((_QWORD *)this + 45) = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)this + 46, 0LL);
  Str = IUnknown_QueryService(
          *((IUnknown **)this + 26),
          &IID_IFrameManager,
          &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
          &ppvOut);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
    if ( Str >= 0 && value[0] )
    {
      if ( g_pfn_Str_SetPtrW(v1, value) )
      {
        Str = TextToCondition(value, &punk);
        if ( Str >= 0 )
        {
          Str = PSCreatePropertyKeyStore(&PKEY_ItemNameDisplay, 1LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v13);
          if ( Str >= 0 )
          {
            Str = ExpandAndResolveCondition(punk, v7, v8, v9, (__int64)&v10);
            if ( Str >= 0 )
            {
              if ( IsConjunctiveWordPrefixCondition(v10) || !IsDisjunctiveNormalFormWordPrefixCondition(v10) )
              {
                CoTaskMemFree(*v3);
                CPL_MakeSearchTextTokens(value, 1LL, v3);
              }
              else
              {
                Str = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(v10, 0LL, v4);
                if ( Str < 0 )
                  Str = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))v10->lpVtbl->QueryInterface)(
                          v10,
                          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                          v4);
              }
              ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
      else
      {
        Str = -2147024882;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Str;
}
