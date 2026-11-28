/*
 * XREFs of SHGetParsingNameFromPropertyStore @ 0x18020C078
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18020780C (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 *     SHStrDupW_0 @ 0x18000F3B8 (SHStrDupW_0.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18020BBD8 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18020BEE0 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18020CF34 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x18020CFCC (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18020D030 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z @ 0x18021E184 (-PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z.c)
 */

__int64 __fastcall SHGetParsingNameFromPropertyStore(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v5; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // edi
  unsigned int v8; // edx
  HRESULT StringElemCast; // eax
  const WCHAR *v10; // rcx
  unsigned int v11; // r8d
  __int64 v13; // [rsp+30h] [rbp-D0h]
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszOut; // [rsp+48h] [rbp-B8h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v18; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-98h] BYREF
  _WORD v20[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR psz; // [rsp+108h] [rbp+8h]
  int v22; // [rsp+110h] [rbp+10h]
  _WORD v23[68]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v24; // [rsp+1A8h] [rbp+A8h]
  int v25; // [rsp+1B0h] [rbp+B0h]
  wchar_t pszDest; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v27; // [rsp+1C2h] [rbp+C2h]
  __int16 v28; // [rsp+1CAh] [rbp+CAh]

  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v14);
  if ( v5 >= 0 )
  {
    v20[0] = 0;
    psz = v20;
    v22 = 65;
    ShStrW::Append(
      (ShStrW *)v20,
      L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&",
      v6);
    v7 = 0;
    if ( v14 )
    {
      while ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)a2 + 48LL))(a2, v7, &bstrString);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 bstrString,
                 &propvar);
          if ( v5 >= 0 )
          {
            pszDest = 0;
            v27 = 0LL;
            v28 = 0;
            ppszOut = 0LL;
            if ( propvar.vt == 31 || propvar.vt == 8 )
            {
              StringElemCast = PropVariantGetStringElemCast(&propvar, v8, (const unsigned __int16 **)&v18);
              v10 = (const WCHAR *)v18;
            }
            else
            {
              LODWORD(v13) = propvar.vt;
              StringCchPrintfExW(&pszDest, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v13);
              StringElemCast = PropVariantToStringAlloc(&propvar, &ppszOut);
              v10 = ppszOut;
              v18 = (unsigned __int16 *)ppszOut;
            }
            v5 = StringElemCast;
            if ( StringElemCast >= 0 )
            {
              v5 = _EscapeField(v10, (LPWSTR *)&pv);
              if ( v5 >= 0 )
              {
                v24 = v23;
                v23[0] = 0;
                v25 = 65;
                v5 = ShStrW::Printf((ShStrW *)v23, L"%s%s=%s&", bstrString, &pszDest, pv);
                if ( v5 >= 0 )
                  v5 = ShStrW::Append((ShStrW *)v20, v24, v11);
                CoTaskMemFree_0(pv);
                ShStrW::Reset((ShStrW *)v23);
              }
              CoTaskMemFree_0(ppszOut);
            }
            PropVariantClear_0(&propvar);
          }
          SysFreeString(bstrString);
        }
        if ( ++v7 >= v14 )
          goto LABEL_19;
      }
    }
    else
    {
LABEL_19:
      if ( v5 >= 0 )
        v5 = SHStrDupW_0(psz, a3);
    }
    ShStrW::Reset((ShStrW *)v20);
  }
  return (unsigned int)v5;
}
