/*
 * XREFs of ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1803C2F8C
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800E32F8 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1803C2F8C (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019FF64 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A00D8 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x1801E360C (-GetSystemNormalization@@YAKXZ.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180270CBC (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x180270F48 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1803C2F8C (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x180486EF4 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

_BOOL8 __fastcall CControlPanelTasks::_SearchTask(
        struct CONTROLPANELTASK *a1,
        struct TASKWITHOVERRIDE *a2,
        struct ICondition *a3,
        const unsigned __int16 *a4,
        enum TASKMATCH *a5)
{
  struct TASKWITHOVERRIDE *v5; // rax
  const unsigned __int16 *v7; // rcx
  const unsigned __int16 *v8; // rcx
  const unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // r9
  wchar_t *i; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rcx
  wchar_t *v15; // rax
  int v16; // ebx
  LCID ThreadLocale; // eax
  char v18; // bl
  __int64 *p_pv; // rcx
  const unsigned __int16 *v20; // rax
  LPCWSTR lpStringValue; // [rsp+20h] [rbp-41h]
  wchar_t *Context; // [rsp+50h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-9h] BYREF
  struct ICondition *v27; // [rsp+60h] [rbp-1h] BYREF
  PCWSTR psz1; // [rsp+68h] [rbp+7h] BYREF
  PROPVARIANT propvarIn; // [rsp+70h] [rbp+Fh] BYREF

  v5 = a2;
  v27 = a3;
  *(_DWORD *)a5 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, PCWSTR *))a3->lpVtbl->GetConditionType)(a3, &psz1) < 0 )
      return *(_DWORD *)a5 != 0;
    v18 = 1;
    if ( (_DWORD)psz1 == 1 )
    {
      pv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPVOID *))v27->lpVtbl->GetSubConditions)(
             v27,
             &GUID_00000100_0000_0000_c000_000000000046,
             &pv) >= 0 )
      {
        Context = 0LL;
        while ( *(int *)a5 < 8 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
          if ( (int)SHNextObjectFromEnumUnknown(
                      (struct IEnumUnknown *)pv,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)&Context) < 0 )
            break;
          if ( CControlPanelTasks::_SearchTask(a1, a2, (struct ICondition *)Context, a4, (enum TASKMATCH *)&v27)
            && *(_DWORD *)a5 < (int)v27 )
          {
            *(_DWORD *)a5 = (_DWORD)v27;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      }
      p_pv = (__int64 *)&pv;
    }
    else
    {
      if ( (_DWORD)psz1 )
      {
        if ( (_DWORD)psz1 == 3 && IsWordPrefixLeafCondition(v27) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(v27, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v20 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v20 )
            {
              if ( *v20 )
                CControlPanelTasks::_SearchTask(a1, a2, 0LL, v20, a5);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return *(_DWORD *)a5 != 0;
      }
      Context = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, wchar_t **))v27->lpVtbl->GetSubConditions)(
             v27,
             &GUID_00000100_0000_0000_c000_000000000046,
             &Context) >= 0 )
      {
        pv = 0LL;
        while ( *(_DWORD *)a5 || v18 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
          if ( (int)SHNextObjectFromEnumUnknown(
                      (struct IEnumUnknown *)Context,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      &pv) < 0 )
            break;
          if ( CControlPanelTasks::_SearchTask(a1, a2, (struct ICondition *)pv, a4, (enum TASKMATCH *)&v27) )
          {
            if ( v18 || (int)v27 < *(_DWORD *)a5 )
              *(_DWORD *)a5 = (_DWORD)v27;
          }
          else
          {
            *(_DWORD *)a5 = 0;
          }
          v18 = 0;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      }
      p_pv = (__int64 *)&Context;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(p_pv);
    return *(_DWORD *)a5 != 0;
  }
  if ( !*((_BYTE *)a1 + 72) )
  {
    v7 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
    if ( v7 )
      CPL_MakeSearchTextTokens(v7, 0, (char **)a1 + 10);
    v8 = (const unsigned __int16 *)*((_QWORD *)a1 + 5);
    if ( v8 )
      CPL_MakeSearchTextTokens(v8, 0, (char **)a1 + 11);
    v5 = a2;
    *((_BYTE *)a1 + 72) = 1;
  }
  if ( !*((_BYTE *)v5 + 24) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)v5 + 2);
    if ( v9 )
    {
      CPL_MakeSearchTextTokens(v9, 0, (char **)v5 + 4);
      v5 = a2;
    }
    *((_BYTE *)v5 + 24) = 1;
  }
  v10 = -1LL;
  pv = 0LL;
  do
    ++v10;
  while ( a4[v10] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)&pv, 0LL, a4, v10, (__int64)lpStringValue, (char **)&pv) >= 0 )
  {
    Context = 0LL;
    for ( i = (wchar_t *)pv; ; i = 0LL )
    {
      v15 = wcstok_s(i, asc_18058DC90, &Context);
      psz1 = v15;
      if ( !v15 )
        break;
      if ( StrCmpW(v15, L"AND") && StrCmpW(psz1, L"OR") )
      {
        v12 = (const WCHAR *)*((_QWORD *)a1 + 10);
        if ( !v12 )
          v12 = (const WCHAR *)*((_QWORD *)a1 + 4);
        if ( CPL_StrStrI(v12, psz1) )
          goto LABEL_30;
        v13 = (const WCHAR *)*((_QWORD *)a2 + 2);
        if ( !v13 )
          goto LABEL_25;
        if ( *((_QWORD *)a2 + 4) )
          v13 = (const WCHAR *)*((_QWORD *)a2 + 4);
        if ( CPL_StrStrI(v13, psz1) )
        {
LABEL_30:
          *(_DWORD *)a5 |= 4u;
        }
        else
        {
LABEL_25:
          v14 = (const WCHAR *)*((_QWORD *)a1 + 5);
          if ( !v14 )
            goto LABEL_34;
          if ( *((_QWORD *)a1 + 11) )
            v14 = (const WCHAR *)*((_QWORD *)a1 + 11);
          if ( !CPL_StrStrI(v14, psz1) )
          {
LABEL_34:
            *(_DWORD *)a5 = 0;
            break;
          }
          *(_DWORD *)a5 |= 1u;
        }
      }
    }
    CoTaskMemFree(pv);
  }
  if ( (*(_BYTE *)a5 & 5) == 5 )
  {
    *(_DWORD *)a5 = 2;
  }
  else if ( *(_DWORD *)a5 == 4 )
  {
    v16 = GetSystemNormalization() & 2;
    ThreadLocale = GetThreadLocale();
    if ( !FindNLSString(ThreadLocale, v16 != 0 ? 135462913 : 135462945, *((LPCWSTR *)a1 + 4), -1, a4, -1, 0LL) )
      *(_DWORD *)a5 = 8;
  }
  return *(_DWORD *)a5 != 0;
}
