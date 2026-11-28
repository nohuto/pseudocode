/*
 * XREFs of ?_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z @ 0x1800EE9C0
 * Callers:
 *     ?GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z @ 0x1800EEC90 (-GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z.c)
 *     ?GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z @ 0x180567E90 (-GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18011E378 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::_GetRelaunchPropertiesFromPropertyStore(
        CAppResolver *this,
        struct IPropertyStore *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **ppszOut,
        unsigned __int16 **a6,
        int *a7)
{
  HRESULT v10; // ebx
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // rax
  int v12; // ebx
  HANDLE PropW; // rax
  int v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  int v18; // eax
  int v19; // eax
  HRESULT v20; // eax
  int v21; // eax
  HRESULT v22; // eax
  HRESULT v23; // eax
  int v24; // eax
  HRESULT v25; // eax
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  BOOL pfRet; // [rsp+28h] [rbp-D8h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[56]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( ppszOut )
    *ppszOut = 0LL;
  if ( a7 )
    *a7 = 1;
  v10 = 0;
  if ( a3 )
  {
    v19 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
            a2,
            &PKEY_AppUserModel_ID,
            &pvar);
    v10 = v19;
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x833,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v19);
    if ( v10 < 0 )
      goto LABEL_57;
    if ( pvar.vt )
    {
      v20 = PropVariantToStringAlloc(&pvar, a3);
      v10 = v20;
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x83B,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v20);
    }
    PropVariantClear(&pvar);
    if ( v10 < 0 )
      goto LABEL_57;
  }
  if ( a4 )
  {
    v21 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
            a2,
            &PKEY_AppUserModel_RelaunchCommand,
            &pvar);
    v10 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x842,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v21);
    if ( v10 < 0 )
      goto LABEL_57;
    if ( pvar.vt )
    {
      v22 = PropVariantToStringAlloc(&pvar, a4);
      v10 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x847,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v22);
    }
    PropVariantClear(&pvar);
  }
  if ( v10 >= 0 )
  {
    if ( a6 )
    {
      v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
              a2,
              &PKEY_AppUserModel_RelaunchDisplayNameResource,
              &pvar);
      v10 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x84E,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v18);
      if ( v10 < 0 )
        goto LABEL_57;
      if ( pvar.vt )
      {
        v23 = PropVariantToStringAlloc(&pvar, a6);
        v10 = v23;
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x853,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v23);
      }
      PropVariantClear(&pvar);
    }
    if ( v10 >= 0 )
    {
      if ( !ppszOut )
      {
LABEL_31:
        if ( v10 >= 0 )
        {
          if ( !a7 )
            goto LABEL_33;
          v24 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
                  a2,
                  &PKEY_AppUserModel_PreventPinning,
                  &pvar);
          v10 = v24;
          if ( v24 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x866,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v24);
          if ( v10 >= 0 )
          {
            if ( pvar.vt )
            {
              v25 = PropVariantToBoolean(&pvar, &pfRet);
              v10 = v25;
              if ( v25 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x86C,
                  (__int64)"shell\\shell32\\appresolver.cpp",
                  (const char *)(unsigned int)v25);
              if ( v10 >= 0 )
                *a7 = !pfRet;
            }
            PropVariantClear(&pvar);
LABEL_33:
            if ( v10 >= 0 )
              return (unsigned int)v10;
            goto LABEL_57;
          }
        }
        goto LABEL_57;
      }
      GetValue = a2->lpVtbl->GetValue;
      if ( (char *)GetValue == (char *)CWindowPropStore::GetValue )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor((__int64)CWindowPropStore::GetValue, &Shell32_WindowPropStore_GetValue_Info);
        memset(&pvar, 0, sizeof(pvar));
        v10 = PSStringFromPropertyKey(&PKEY_AppUserModel_RelaunchIconResource, psz, 0x32u);
        if ( v10 < 0 )
          goto LABEL_28;
        v12 = 0;
        pfRet = 0;
        if ( PSGetPropertyDescription(
               &PKEY_AppUserModel_RelaunchIconResource,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &ppv) >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &pfRet);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( pfRet )
          v12 = 1;
        PropW = GetPropW((HWND)a2[3].lpVtbl, psz);
        if ( PropW == (HANDLE)4026531840LL )
        {
          pvar.vt = 1;
        }
        else if ( (_WORD)PropW && GlobalGetAtomNameW((ATOM)PropW, Buffer, 260) )
        {
          v15 = v12 ? InitPropVariantFromStringAsVector(Buffer, &pvar) : InitPropVariantFromString(Buffer, &pvar);
          if ( v15 >= 0 && pvar.vt != 1 )
          {
            v16 = PSCoerceToCanonicalValue(&PKEY_AppUserModel_RelaunchIconResource, &pvar);
LABEL_41:
            v10 = v16;
            goto LABEL_28;
          }
        }
        v10 = 0;
LABEL_28:
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x85A,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v10);
          goto LABEL_57;
        }
        if ( pvar.vt )
        {
          v17 = PropVariantToStringAlloc(&pvar, ppszOut);
          v10 = v17;
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x85F,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v17);
        }
        PropVariantClear(&pvar);
        goto LABEL_31;
      }
      v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))GetValue)(
              a2,
              &PKEY_AppUserModel_RelaunchIconResource,
              &pvar);
      goto LABEL_41;
    }
  }
LABEL_57:
  if ( a3 )
  {
    CoTaskMemFree(*a3);
    *a3 = 0LL;
  }
  if ( a4 )
  {
    CoTaskMemFree(*a4);
    *a4 = 0LL;
  }
  if ( a6 )
  {
    CoTaskMemFree(*a6);
    *a6 = 0LL;
  }
  if ( ppszOut )
  {
    CoTaskMemFree(*ppszOut);
    *ppszOut = 0LL;
  }
  return (unsigned int)v10;
}
