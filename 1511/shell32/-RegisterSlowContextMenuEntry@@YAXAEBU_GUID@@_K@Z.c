/*
 * XREFs of ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x1800DAA60
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B1404 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall RegisterSlowContextMenuEntry(const struct _GUID *a1, unsigned __int64 a2)
{
  HKEY *phkResult; // rax
  int v5; // r8d
  int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD Type; // [rsp+58h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+5Ch] [rbp-1Ch] BYREF

  hKey = 0LL;
  Type = 3;
  cbData = 100;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          0,
          0LL,
          0,
          0x2001Fu,
          0LL,
          phkResult,
          0LL) )
  {
    RegQueryValueExW(hKey, L"SlowContextMenuEntries", 0LL, &Type, &Data, &cbData);
    v5 = 0;
    v6 = 0;
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      if ( *(_DWORD *)(&Data + v8 + 16) < *(_DWORD *)(&Data + v7 + 16) )
      {
        v5 = v6;
        v7 = v8;
      }
      v9 = *(_QWORD *)(&Data + 20 * v6) - *(_QWORD *)&a1->Data1;
      if ( !v9 )
        v9 = *(_QWORD *)(&Data + 20 * v6 + 8) - *(_QWORD *)a1->Data4;
      if ( !v9 )
        break;
      ++v6;
      v8 += 20LL;
      if ( v6 >= 5 )
        goto LABEL_11;
    }
    v5 = v6;
LABEL_11:
    if ( a2 > *((unsigned int *)&Data + 5 * v5 + 4) )
    {
      *((_DWORD *)&Data + 5 * v5 + 4) = a2;
      *(struct _GUID *)(&Data + 20 * v5) = *a1;
    }
    RegSetValueExW(hKey, L"SlowContextMenuEntries", 0, 3u, &Data, 0x64u);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
