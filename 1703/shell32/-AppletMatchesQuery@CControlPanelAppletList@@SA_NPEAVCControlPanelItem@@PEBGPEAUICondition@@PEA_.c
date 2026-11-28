/*
 * XREFs of ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180400E84
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803159D0 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180400E84 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801A44F4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A4668 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x18027463C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1802748C8 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180400E84 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x18048477C (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

bool __fastcall CControlPanelAppletList::AppletMatchesQuery(
        struct CControlPanelItem *a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        bool *a4)
{
  const WCHAR *v6; // rax
  bool v7; // si
  wchar_t *v8; // rcx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rcx
  const unsigned __int16 *v11; // rax
  wchar_t *v12; // rax
  __int64 *p_ppwsz; // rcx
  bool v14; // al
  const unsigned __int16 *v15; // rax
  const WCHAR *psz1a; // [rsp+20h] [rbp-58h]
  LPWSTR ppwsz; // [rsp+28h] [rbp-50h] BYREF
  LPCWSTR psz; // [rsp+30h] [rbp-48h] BYREF
  bool v21; // [rsp+38h] [rbp-40h] BYREF
  bool v22; // [rsp+39h] [rbp-3Fh] BYREF
  struct IEnumUnknown *v23; // [rsp+40h] [rbp-38h] BYREF
  int v24; // [rsp+48h] [rbp-30h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-28h] BYREF

  psz = a2;
  *a4 = 0;
  v6 = a2;
  v7 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(a3, &v24) < 0 )
      return v7;
    if ( v24 == 1 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a3->lpVtbl->GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &v23) >= 0 )
      {
        ppwsz = 0LL;
        while ( !*a4 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
          if ( (int)SHNextObjectFromEnumUnknown(v23, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&ppwsz) < 0 )
            break;
          if ( CControlPanelAppletList::AppletMatchesQuery(a1, psz, (struct ICondition *)ppwsz, &v21) )
          {
            v7 = 1;
            if ( v21 )
              *a4 = 1;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      }
      p_ppwsz = (__int64 *)&v23;
    }
    else
    {
      if ( v24 )
      {
        if ( v24 == 3 && IsWordPrefixLeafCondition(a3) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(a3, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v15 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v15 )
            {
              if ( *v15 )
                v7 = CControlPanelAppletList::AppletMatchesQuery(a1, v15, 0LL, a4);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return v7;
      }
      ppwsz = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPWSTR *))a3->lpVtbl->GetSubConditions)(
             a3,
             &GUID_00000100_0000_0000_c000_000000000046,
             &ppwsz) >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        if ( (int)SHNextObjectFromEnumUnknown(
                    (struct IEnumUnknown *)ppwsz,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&v23) >= 0 )
        {
          v21 = 1;
          do
          {
            v14 = CControlPanelAppletList::AppletMatchesQuery(a1, psz, (struct ICondition *)v23, &v22);
            v7 = v14;
            if ( v22 && v21 )
            {
              *a4 = 1;
            }
            else
            {
              *a4 = 0;
              v21 = 0;
            }
            if ( !v14 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
          }
          while ( (int)SHNextObjectFromEnumUnknown(
                         (struct IEnumUnknown *)ppwsz,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)&v23) >= 0 );
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      }
      p_ppwsz = (__int64 *)&ppwsz;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(p_ppwsz);
    return v7;
  }
  if ( !*((_BYTE *)a1 + 2088) )
  {
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (char **)a1 + 262);
    CPL_MakeSearchTextTokens((const unsigned __int16 *)a1 + 520, 0, (char **)a1 + 263);
    v6 = psz;
    *((_BYTE *)a1 + 2088) = 1;
  }
  ppwsz = 0LL;
  if ( SHStrDupW(v6, &ppwsz) >= 0 )
  {
    psz = 0LL;
    v8 = ppwsz;
    v21 = 1;
    while ( 1 )
    {
      v12 = wcstok_s(v8, L" ()", (wchar_t **)&psz);
      psz1a = v12;
      if ( !v12 )
        break;
      if ( StrCmpW(v12, L"AND") && StrCmpW(psz1a, L"OR") )
      {
        v9 = (const WCHAR *)a1;
        if ( *((_QWORD *)a1 + 262) )
          v9 = (const WCHAR *)*((_QWORD *)a1 + 262);
        if ( CPL_StrStrI(v9, psz1a) )
        {
          v7 = 1;
          if ( v21 )
            *a4 = 1;
        }
        else
        {
          v10 = (const WCHAR *)*((_QWORD *)a1 + 263);
          if ( !v10 )
            v10 = (const WCHAR *)((char *)a1 + 1040);
          v11 = CPL_StrStrI(v10, psz1a);
          *a4 = 0;
          if ( !v11 )
          {
            v7 = 0;
            break;
          }
          v7 = 1;
          v21 = 0;
        }
      }
      v8 = 0LL;
    }
    CoTaskMemFree(ppwsz);
  }
  return v7;
}
