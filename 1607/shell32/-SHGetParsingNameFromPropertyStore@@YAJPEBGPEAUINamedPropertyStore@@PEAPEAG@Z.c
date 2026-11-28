/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180367C30
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18036833C (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804F9910 (-_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18014BFE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1802671AC (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z @ 0x180367AC0 (-PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x180368504 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804F1BA4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804F1C44 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 */

__int64 __fastcall SHGetParsingNameFromPropertyStore(
        const unsigned __int16 *a1,
        struct INamedPropertyStore *a2,
        unsigned __int16 **a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rdx
  int StringElemCast; // eax
  unsigned __int16 *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h]
  PWSTR ppszOut; // [rsp+40h] [rbp-C0h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-98h] BYREF
  _WORD v19[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR psz; // [rsp+108h] [rbp+8h]
  int v21; // [rsp+110h] [rbp+10h]
  _WORD v22[68]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v23; // [rsp+1A8h] [rbp+A8h]
  int v24; // [rsp+1B0h] [rbp+B0h]
  wchar_t pszDest; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v26; // [rsp+1C2h] [rbp+C2h]
  __int16 v27; // [rsp+1CAh] [rbp+CAh]

  v6 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))a2->lpVtbl->GetNameCount)(a2, &v17);
  if ( v6 >= 0 )
  {
    v19[0] = 0;
    psz = v19;
    v21 = 65;
    if ( a1 )
      ShStrW::Append((ShStrW *)v19, a1, 0xFFFFFFFF);
    v7 = 0;
    if ( v17 )
    {
      while ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
               a2,
               v7,
               &bstrString);
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
                 a2,
                 bstrString,
                 &propvar);
          if ( v6 >= 0 )
          {
            pszDest = 0;
            v26 = 0LL;
            v27 = 0;
            ppszOut = 0LL;
            if ( propvar.vt == 31 || propvar.vt == 8 )
            {
              StringElemCast = PropVariantGetStringElemCast(&propvar, v8, &v15);
              v10 = v15;
            }
            else
            {
              LODWORD(v12) = propvar.vt;
              StringCchPrintfExW(&pszDest, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v12);
              StringElemCast = PropVariantToStringAlloc(&propvar, &ppszOut);
              v10 = ppszOut;
              v15 = ppszOut;
            }
            v6 = StringElemCast;
            if ( StringElemCast >= 0 )
            {
              v6 = _EscapeField(v10, (LPWSTR *)&pv);
              if ( v6 >= 0 )
              {
                v23 = v22;
                v22[0] = 0;
                v24 = 65;
                v6 = ShStrW::Printf((ShStrW *)v22, L"%s%s=%s&", bstrString, &pszDest, pv);
                if ( v6 >= 0 )
                  v6 = ShStrW::Append((ShStrW *)v19, v23, 0xFFFFFFFF);
                CoTaskMemFree(pv);
                ShStrW::Reset((ShStrW *)v22);
              }
              CoTaskMemFree(ppszOut);
            }
            PropVariantClear(&propvar);
          }
          SysFreeString(bstrString);
        }
        if ( ++v7 >= v17 )
          goto LABEL_21;
      }
    }
    else
    {
LABEL_21:
      if ( v6 >= 0 )
        v6 = SHStrDupW(psz, a3);
    }
    ShStrW::Reset((ShStrW *)v19);
  }
  return (unsigned int)v6;
}
