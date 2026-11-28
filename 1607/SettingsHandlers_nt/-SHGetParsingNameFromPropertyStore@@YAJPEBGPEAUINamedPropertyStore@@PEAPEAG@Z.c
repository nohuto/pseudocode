/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18017ACF0
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18018173C (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z @ 0x18017A528 (-PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18018090C (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x180181834 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18027CB1C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x18027CBB4 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18027CC18 (-Reset@ShStrW@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetParsingNameFromPropertyStore(
        const unsigned __int16 *a1,
        struct INamedPropertyStore *a2,
        LPWSTR *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // edi
  __int64 v8; // rdx
  int StringElemCast; // eax
  const unsigned __int16 *v10; // rcx
  unsigned int v11; // r8d
  __int64 v13; // [rsp+38h] [rbp-D0h]
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR ppszOut; // [rsp+50h] [rbp-B8h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  PROPVARIANT propvar; // [rsp+70h] [rbp-98h] BYREF
  __int64 v20; // [rsp+88h] [rbp-80h]
  _WORD v21[68]; // [rsp+98h] [rbp-70h] BYREF
  LPCWSTR psz; // [rsp+120h] [rbp+18h]
  int v23; // [rsp+128h] [rbp+20h]
  _WORD v24[68]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int16 *v25; // [rsp+1C0h] [rbp+B8h]
  int v26; // [rsp+1C8h] [rbp+C0h]
  wchar_t pszDest; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v28; // [rsp+1DAh] [rbp+D2h]
  __int16 v29; // [rsp+1E2h] [rbp+DAh]

  v20 = -2LL;
  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, __int64 *))a2->lpVtbl->GetNameCount)(a2, &v14);
  if ( v5 >= 0 )
  {
    v21[0] = 0;
    psz = v21;
    v23 = 65;
    ShStrW::Append(
      (ShStrW *)v21,
      L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&",
      v6);
    v7 = 0;
    if ( (_DWORD)v14 )
    {
      while ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
               a2,
               v7,
               &bstrString);
        if ( v5 >= 0 )
        {
          v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
                 a2,
                 bstrString,
                 &propvar);
          if ( v5 >= 0 )
          {
            pszDest = 0;
            v28 = 0LL;
            v29 = 0;
            ppszOut = 0LL;
            if ( propvar.vt == 31 || propvar.vt == 8 )
            {
              StringElemCast = PropVariantGetStringElemCast(&propvar, v8, (const unsigned __int16 **)&v17);
              v10 = v17;
            }
            else
            {
              LODWORD(v13) = propvar.vt;
              StringCchPrintfExW(&pszDest, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v13);
              StringElemCast = PropVariantToStringAlloc(&propvar, &ppszOut);
              v10 = (const unsigned __int16 *)ppszOut;
              v17 = (unsigned __int16 *)ppszOut;
            }
            v5 = StringElemCast;
            if ( StringElemCast >= 0 )
            {
              v5 = _EscapeField(v10, (LPWSTR *)&pv);
              if ( v5 >= 0 )
              {
                v24[0] = 0;
                v25 = v24;
                v26 = 65;
                v5 = ShStrW::Printf((ShStrW *)v24, L"%s%s=%s&", bstrString, &pszDest, pv);
                if ( v5 >= 0 )
                  v5 = ShStrW::Append((ShStrW *)v21, v25, v11);
                CoTaskMemFree(pv);
                ShStrW::Reset((ShStrW *)v24);
              }
              CoTaskMemFree(ppszOut);
            }
            PropVariantClear(&propvar);
          }
          SysFreeString(bstrString);
        }
        if ( ++v7 >= (unsigned int)v14 )
          goto LABEL_19;
      }
    }
    else
    {
LABEL_19:
      if ( v5 >= 0 )
        v5 = SHStrDupW(psz, a3);
    }
    ShStrW::Reset((ShStrW *)v21);
  }
  return (unsigned int)v5;
}
