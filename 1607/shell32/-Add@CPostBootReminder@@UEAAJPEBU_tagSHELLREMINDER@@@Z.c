/*
 * XREFs of ?Add@CPostBootReminder@@UEAAJPEBU_tagSHELLREMINDER@@@Z @ 0x18037F000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CPostBootReminder::Add(CPostBootReminder *this, const struct _tagSHELLREMINDER *a2)
{
  unsigned int v3; // esi
  HKEY *v4; // rax
  HKEY v5; // rbx
  HKEY *phkResult; // rax
  const WCHAR *v7; // r8
  const WCHAR *v8; // r8
  const WCHAR *v9; // r8
  const WCHAR *v10; // r8
  const WCHAR *v11; // r8
  const GUID *v12; // r8
  IPropertyBag *propBag; // [rsp+50h] [rbp-20h] BYREF
  HKEY v15; // [rsp+58h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-10h] BYREF

  hKey = 0LL;
  v3 = -2147467259;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  if ( !RegOpenCurrentUser(0x20006u, v4) )
  {
    v15 = 0LL;
    v5 = hKey;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v15);
    if ( !RegCreateKeyExW(
            v5,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            phkResult,
            0LL) )
    {
      propBag = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&propBag);
      if ( (int)SHCreatePropertyBagOnRegKey(
                  v15,
                  *((_QWORD *)a2 + 1),
                  4097LL,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  &propBag) >= 0 )
      {
        v7 = (const WCHAR *)*((_QWORD *)a2 + 2);
        if ( v7 )
          PSPropertyBag_WriteStr(propBag, L"Title", v7);
        v8 = (const WCHAR *)*((_QWORD *)a2 + 3);
        if ( v8 )
          PSPropertyBag_WriteStr(propBag, L"Text", v8);
        v9 = (const WCHAR *)*((_QWORD *)a2 + 4);
        if ( v9 )
          PSPropertyBag_WriteStr(propBag, L"ToolTip", v9);
        v10 = (const WCHAR *)*((_QWORD *)a2 + 5);
        if ( v10 )
          PSPropertyBag_WriteStr(propBag, L"IconResource", v10);
        v11 = (const WCHAR *)*((_QWORD *)a2 + 6);
        if ( v11 )
          PSPropertyBag_WriteStr(propBag, L"ShellExecute", v11);
        v12 = (const GUID *)*((_QWORD *)a2 + 7);
        if ( v12 )
          PSPropertyBag_WriteGUID(propBag, L"Clsid", v12);
        PSPropertyBag_WriteDWORD(propBag, L"ShowTime", *((_DWORD *)a2 + 16));
        PSPropertyBag_WriteDWORD(propBag, L"RetryInterval", *((_DWORD *)a2 + 17));
        PSPropertyBag_WriteDWORD(propBag, L"RetryCount", *((_DWORD *)a2 + 18));
        PSPropertyBag_WriteDWORD(propBag, L"TypeFlags", *((_DWORD *)a2 + 19));
      }
      v3 = 0;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&propBag);
    }
    if ( v15 )
      RegCloseKey(v15);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
