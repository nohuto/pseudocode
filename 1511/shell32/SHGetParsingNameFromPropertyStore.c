/*
 * XREFs of SHGetParsingNameFromPropertyStore @ 0x180511688
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18050E400 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180513A80 (-_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180150730 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180266104 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804F9784 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1804F9824 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1805110B4 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z @ 0x1805601AC (-PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z.c)
 */

__int64 __fastcall SHGetParsingNameFromPropertyStore(unsigned __int16 *a1, __int64 a2, LPWSTR *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // edx
  HRESULT StringElemCast; // eax
  unsigned __int16 *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h]
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszOut; // [rsp+48h] [rbp-B8h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-98h] BYREF
  _WORD v19[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR psz; // [rsp+108h] [rbp+8h]
  int v21; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v22[17]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v23; // [rsp+1A8h] [rbp+A8h]
  int v24; // [rsp+1B0h] [rbp+B0h]
  unsigned __int16 v25; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v26; // [rsp+1C2h] [rbp+C2h]
  __int16 v27; // [rsp+1CAh] [rbp+CAh]

  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v13);
  if ( v6 >= 0 )
  {
    v19[0] = 0;
    psz = v19;
    v21 = 65;
    if ( a1 )
      ShStrW::Append((ShStrW *)v19, a1, 0xFFFFFFFF);
    v7 = 0;
    if ( v13 )
    {
      while ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)a2 + 48LL))(a2, v7, &bstrString);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 bstrString,
                 &propvar);
          if ( v6 >= 0 )
          {
            v25 = 0;
            v26 = 0LL;
            v27 = 0;
            ppszOut = 0LL;
            if ( propvar.vt == 31 || propvar.vt == 8 )
            {
              StringElemCast = PropVariantGetStringElemCast(&propvar, v8, (const unsigned __int16 **)&v17);
              v10 = v17;
            }
            else
            {
              LODWORD(v12) = propvar.vt;
              StringCchPrintfExW(&v25, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v12);
              StringElemCast = PropVariantToStringAlloc(&propvar, &ppszOut);
              v10 = ppszOut;
              v17 = ppszOut;
            }
            v6 = StringElemCast;
            if ( StringElemCast >= 0 )
            {
              v6 = _EscapeField(v10, (LPWSTR *)&pv);
              if ( v6 >= 0 )
              {
                v23 = (unsigned __int16 *)v22;
                LOWORD(v22[0]) = 0;
                v24 = 65;
                v6 = ShStrW::Printf(v22, L"%s%s=%s&", bstrString, &v25, pv);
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
        if ( ++v7 >= v13 )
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
