/*
 * XREFs of ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180488454
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180141918 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803B58F4 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180488454 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1802D35DC (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1802D3874 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180488454 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180503D64 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x180520CE4 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180520D34 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

bool __fastcall CControlPanelAppletList::AppletMatchesQuery(
        struct CControlPanelItem *a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        bool *a4)
{
  wchar_t *v7; // rcx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // rax
  wchar_t *v11; // rax
  const WCHAR *v12; // rbx
  __int64 *p_ppwsz; // rcx
  char v14; // bl
  bool v15; // al
  const unsigned __int16 *v16; // rax
  bool v18; // [rsp+20h] [rbp-29h]
  wchar_t *Context; // [rsp+30h] [rbp-19h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-11h] BYREF
  bool v22; // [rsp+40h] [rbp-9h] BYREF
  struct ICondition *v23; // [rsp+48h] [rbp-1h] BYREF
  int v24; // [rsp+50h] [rbp+7h] BYREF
  PROPVARIANT propvarIn; // [rsp+58h] [rbp+Fh] BYREF

  v23 = a3;
  v18 = 0;
  *a4 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(v23, &v24) < 0 )
      return v18;
    if ( v24 == 1 )
    {
      ppwsz = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppwsz);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPWSTR *))v23->lpVtbl->GetSubConditions)(
             v23,
             &GUID_00000100_0000_0000_c000_000000000046,
             &ppwsz) >= 0 )
      {
        Context = 0LL;
        while ( !*a4 )
        {
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&Context);
          if ( SHNextObjectFromEnumUnknown(
                 (struct IEnumUnknown *)ppwsz,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 (void **)&Context) < 0 )
            break;
          if ( CControlPanelAppletList::AppletMatchesQuery(a1, a2, (struct ICondition *)Context, &v22) )
          {
            v18 = 1;
            if ( v22 )
              *a4 = 1;
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&Context);
      }
      p_ppwsz = (__int64 *)&ppwsz;
    }
    else
    {
      if ( v24 )
      {
        if ( v24 == 3 && IsWordPrefixLeafCondition(v23) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(v23, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v16 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v16 )
            {
              if ( *v16 )
                v18 = CControlPanelAppletList::AppletMatchesQuery(a1, v16, 0LL, a4);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return v18;
      }
      Context = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&Context);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, wchar_t **))v23->lpVtbl->GetSubConditions)(
             v23,
             &GUID_00000100_0000_0000_c000_000000000046,
             &Context) >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
        if ( SHNextObjectFromEnumUnknown(
               (struct IEnumUnknown *)Context,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               (void **)&v23) >= 0 )
        {
          v14 = 1;
          do
          {
            v15 = CControlPanelAppletList::AppletMatchesQuery(a1, a2, v23, &v22);
            v18 = v15;
            if ( v22 && v14 )
            {
              *a4 = 1;
            }
            else
            {
              *a4 = 0;
              v14 = 0;
            }
            if ( !v15 )
              break;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
          }
          while ( SHNextObjectFromEnumUnknown(
                    (struct IEnumUnknown *)Context,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&v23) >= 0 );
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
      }
      p_ppwsz = (__int64 *)&Context;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(p_ppwsz);
    return v18;
  }
  if ( !*((_BYTE *)a1 + 2088) )
  {
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)a1 + 262);
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1 + 520, 0, (char **)a1 + 263);
    *((_BYTE *)a1 + 2088) = 1;
  }
  ppwsz = 0LL;
  if ( SHStrDupW(a2, &ppwsz) >= 0 )
  {
    Context = 0LL;
    v7 = ppwsz;
    v22 = 1;
    while ( 1 )
    {
      v11 = wcstok_s(v7, L" ()", &Context);
      v12 = v11;
      if ( !v11 )
        break;
      if ( StrCmpW(v11, L"AND") && StrCmpW(v12, L"OR") )
      {
        v8 = (const WCHAR *)a1;
        if ( *((_QWORD *)a1 + 262) )
          v8 = (const WCHAR *)*((_QWORD *)a1 + 262);
        if ( CPL_StrStrI(v8, v12) )
        {
          v18 = 1;
          if ( v22 )
            *a4 = 1;
        }
        else
        {
          v9 = (const WCHAR *)*((_QWORD *)a1 + 263);
          if ( !v9 )
            v9 = (const WCHAR *)((char *)a1 + 1040);
          v10 = CPL_StrStrI(v9, v12);
          *a4 = 0;
          if ( !v10 )
          {
            v18 = 0;
            break;
          }
          v18 = 1;
          v22 = 0;
        }
      }
      v7 = 0LL;
    }
    CoTaskMemFree(ppwsz);
  }
  return v18;
}
