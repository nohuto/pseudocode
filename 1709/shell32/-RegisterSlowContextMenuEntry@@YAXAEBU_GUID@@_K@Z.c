/*
 * XREFs of ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x1800FFB34
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall RegisterSlowContextMenuEntry(const struct _GUID *a1, unsigned __int64 a2)
{
  int v4; // r8d
  int v5; // ecx
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-20h] BYREF
  DWORD Type; // [rsp+5Ch] [rbp-1Ch] BYREF

  hKey = 0LL;
  Type = 3;
  cbData = 100;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          0,
          0LL,
          0,
          0x2001Fu,
          0LL,
          &hKey,
          0LL) )
  {
    RegQueryValueExW(hKey, L"SlowContextMenuEntries", 0LL, &Type, &Data, &cbData);
    v4 = 0;
    v5 = 0;
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      if ( *(_DWORD *)(&Data + v7 + 16) < *(_DWORD *)(&Data + v6 + 16) )
      {
        v4 = v5;
        v6 = v7;
      }
      v8 = *(_QWORD *)(&Data + 20 * v5) - *(_QWORD *)&a1->Data1;
      if ( !v8 )
        v8 = *(_QWORD *)(&Data + 20 * v5 + 8) - *(_QWORD *)a1->Data4;
      if ( !v8 )
        break;
      ++v5;
      v7 += 20LL;
      if ( v5 >= 5 )
        goto LABEL_11;
    }
    v4 = v5;
LABEL_11:
    if ( a2 > *((unsigned int *)&Data + 5 * v4 + 4) )
    {
      *((_DWORD *)&Data + 5 * v4 + 4) = a2;
      *(struct _GUID *)(&Data + 20 * v4) = *a1;
    }
    RegSetValueExW(hKey, L"SlowContextMenuEntries", 0, 3u, &Data, 0x64u);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
