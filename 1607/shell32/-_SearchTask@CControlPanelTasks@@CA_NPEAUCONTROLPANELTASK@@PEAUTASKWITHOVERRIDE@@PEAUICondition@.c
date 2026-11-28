/*
 * XREFs of ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1804512F4
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18012A91C (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1804512F4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180266C1C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180266DA0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x18029A5C0 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x18031F274 (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x18031F510 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1804512F4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x1805018A4 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 */

bool __fastcall CControlPanelTasks::_SearchTask(
        struct CONTROLPANELTASK *a1,
        struct TASKWITHOVERRIDE *a2,
        struct ICondition *a3,
        const unsigned __int16 *a4,
        enum TASKMATCH *a5)
{
  const unsigned __int16 *v6; // rcx
  const unsigned __int16 *v7; // rcx
  const unsigned __int16 *v8; // rcx
  unsigned __int64 v9; // r9
  wchar_t *v10; // rcx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  wchar_t *v14; // rax
  DWORD v15; // ebx
  LCID ThreadLocale; // eax
  __int64 *p_Context; // rcx
  int v18; // eax
  const unsigned __int16 *v19; // rax
  LPCWSTR lpStringValue; // [rsp+20h] [rbp-51h]
  struct TASKWITHOVERRIDE *v22; // [rsp+40h] [rbp-31h]
  wchar_t *Context; // [rsp+50h] [rbp-21h] BYREF
  struct ICondition *v25; // [rsp+58h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-11h] BYREF
  PCWSTR psz1; // [rsp+68h] [rbp-9h] BYREF
  struct CONTROLPANELTASK *v28; // [rsp+70h] [rbp-1h] BYREF
  PROPVARIANT propvarIn; // [rsp+78h] [rbp+7h] BYREF

  v25 = a3;
  v22 = a2;
  *(_DWORD *)a5 = 0;
  v28 = a1;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, PCWSTR *))a3->lpVtbl->GetConditionType)(a3, &psz1) < 0 )
      return *(_DWORD *)a5 != 0;
    LODWORD(v28) = 1;
    if ( (_DWORD)psz1 == 1 )
    {
      Context = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, wchar_t **))v25->lpVtbl->GetSubConditions)(
             v25,
             &GUID_00000100_0000_0000_c000_000000000046,
             &Context) >= 0 )
      {
        v25 = 0LL;
        while ( *(int *)a5 < 8 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
          if ( (int)SHNextObjectFromEnumUnknown(
                      (struct IEnumUnknown *)Context,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)&v25) < 0 )
            break;
          if ( CControlPanelTasks::_SearchTask(a1, v22, v25, a4, (enum TASKMATCH *)&v28) && *(_DWORD *)a5 < (int)v28 )
            *(_DWORD *)a5 = (_DWORD)v28;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
      }
      p_Context = (__int64 *)&Context;
    }
    else
    {
      if ( (_DWORD)psz1 )
      {
        if ( (_DWORD)psz1 == 3 && IsWordPrefixLeafCondition(v25) )
        {
          propvarIn.vt = 0;
          if ( (int)SHGetComparisonInfo(v25, 0LL, 0LL, &propvarIn) >= 0 )
          {
            v19 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v19 )
            {
              if ( *v19 )
                CControlPanelTasks::_SearchTask(a1, v22, 0LL, v19, a5);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return *(_DWORD *)a5 != 0;
      }
      pv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      if ( ((int (__fastcall *)(struct ICondition *, GUID *, LPVOID *))v25->lpVtbl->GetSubConditions)(
             v25,
             &GUID_00000100_0000_0000_c000_000000000046,
             &pv) >= 0 )
      {
        Context = 0LL;
        LOBYTE(v18) = 1;
        while ( *(_DWORD *)a5 || (_BYTE)v18 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
          if ( (int)SHNextObjectFromEnumUnknown(
                      (struct IEnumUnknown *)pv,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)&Context) < 0 )
            break;
          if ( CControlPanelTasks::_SearchTask(a1, v22, (struct ICondition *)Context, a4, (enum TASKMATCH *)&v25) )
          {
            v18 = (int)v25;
            if ( (_BYTE)v28 || (int)v25 < *(_DWORD *)a5 )
              *(_DWORD *)a5 = (_DWORD)v25;
          }
          else
          {
            *(_DWORD *)a5 = 0;
          }
          LOBYTE(v18) = 0;
          LODWORD(v28) = v18;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&Context);
      }
      p_Context = (__int64 *)&pv;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(p_Context);
    return *(_DWORD *)a5 != 0;
  }
  if ( !*((_BYTE *)a1 + 72) )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
    if ( v6 )
      CPL_MakeSearchTextTokens(v6, 0, (char **)a1 + 10);
    v7 = (const unsigned __int16 *)*((_QWORD *)a1 + 5);
    if ( v7 )
      CPL_MakeSearchTextTokens(v7, 0, (char **)a1 + 11);
    a2 = v22;
    *((_BYTE *)a1 + 72) = 1;
  }
  if ( !*((_BYTE *)a2 + 24) )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
    if ( v8 )
    {
      CPL_MakeSearchTextTokens(v8, 0, (char **)a2 + 4);
      a2 = v22;
    }
    *((_BYTE *)a2 + 24) = 1;
  }
  v9 = -1LL;
  pv = 0LL;
  do
    ++v9;
  while ( a4[v9] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)&pv, (__int64)a2, a4, v9, (__int64)lpStringValue, (char **)&pv) >= 0 )
  {
    v10 = (wchar_t *)pv;
    Context = 0LL;
    while ( 1 )
    {
      v14 = wcstok_s(v10, asc_18060B688, &Context);
      psz1 = v14;
      if ( !v14 )
        break;
      if ( StrCmpW(v14, L"AND") && StrCmpW(psz1, L"OR") )
      {
        v11 = (const WCHAR *)*((_QWORD *)a1 + 10);
        if ( !v11 )
          v11 = (const WCHAR *)*((_QWORD *)a1 + 4);
        if ( CPL_StrStrI(v11, psz1) )
          goto LABEL_30;
        v12 = (const WCHAR *)*((_QWORD *)v22 + 2);
        if ( !v12 )
          goto LABEL_25;
        if ( *((_QWORD *)v22 + 4) )
          v12 = (const WCHAR *)*((_QWORD *)v22 + 4);
        if ( CPL_StrStrI(v12, psz1) )
        {
LABEL_30:
          *(_DWORD *)a5 |= 4u;
        }
        else
        {
LABEL_25:
          v13 = (const WCHAR *)*((_QWORD *)a1 + 5);
          if ( !v13 )
            goto LABEL_34;
          if ( *((_QWORD *)a1 + 11) )
            v13 = (const WCHAR *)*((_QWORD *)a1 + 11);
          if ( !CPL_StrStrI(v13, psz1) )
          {
LABEL_34:
            *(_DWORD *)a5 = 0;
            break;
          }
          *(_DWORD *)a5 |= 1u;
        }
      }
      v10 = 0LL;
    }
    CoTaskMemFree(pv);
  }
  if ( (*(_BYTE *)a5 & 5) == 5 )
  {
    *(_DWORD *)a5 = 2;
  }
  else if ( *(_DWORD *)a5 == 4 )
  {
    v15 = 135462913;
    if ( !(unsigned int)GetSystemDiacriticSensitivity() )
      v15 = 135462945;
    ThreadLocale = GetThreadLocale();
    if ( !FindNLSString(ThreadLocale, v15, *((LPCWSTR *)v28 + 4), -1, a4, -1, 0LL) )
      *(_DWORD *)a5 = 8;
  }
  return *(_DWORD *)a5 != 0;
}
