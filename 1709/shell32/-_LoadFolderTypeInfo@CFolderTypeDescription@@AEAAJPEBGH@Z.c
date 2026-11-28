/*
 * XREFs of ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800A2AC4
 * Callers:
 *     ?_EnsureFolderTypeInfo@CFolderTypeDescription@@AEAAJXZ @ 0x1800A2A44 (-_EnsureFolderTypeInfo@CFolderTypeDescription@@AEAAJXZ.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800A2AC4 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800A2AC4 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800A2F4C (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadFolderTypeInfo(CFolderTypeDescription *this, IPropertyBag *a2, int a3)
{
  IPropertyBag *v3; // rsi
  int v5; // ebx
  DWORD v6; // ebx
  IPropertyBag *v7; // rcx
  HKEY v8; // rcx
  unsigned __int64 v9; // rcx
  DWORD v10; // esi
  __int64 v11; // rbx
  int TopViews; // eax
  IPropertyBag *v13; // rcx
  void *v15; // rcx
  IPropertyBag *propBag; // [rsp+48h] [rbp-B8h] BYREF
  IPropertyBag *v18; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  PWSTR v21; // [rsp+68h] [rbp-98h] BYREF
  PWSTR v22; // [rsp+70h] [rbp-90h] BYREF
  PWSTR v23; // [rsp+78h] [rbp-88h] BYREF
  HKEY v24; // [rsp+80h] [rbp-80h] BYREF
  DWORD cchValueName; // [rsp+88h] [rbp-78h] BYREF
  DWORD Type; // [rsp+8Ch] [rbp-74h] BYREF
  DWORD cbData[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR value[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Data[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR ValueName[264]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR SubKey[264]; // [rsp+350h] [rbp+250h] BYREF

  v3 = a2;
  v18 = a2;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0x20019u,
         &phkResult) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = SHCreatePropertyBagOnRegKey(phkResult, v3, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
    if ( v5 >= 0 )
    {
      v6 = 0;
      if ( PSPropertyBag_ReadStr(propBag, L"Parent", value, 39) >= 0 )
      {
        if ( !a3 )
          SHCLSIDFromString(value, (CLSID *)this + 3);
        CFolderTypeDescription::_LoadFolderTypeInfo(this, value, 1);
        v15 = (void *)*((_QWORD *)this + 9);
        *((_DWORD *)this + 16) = 0;
        CoTaskMemFree(v15);
        *((_QWORD *)this + 9) = 0LL;
      }
      v7 = propBag;
      *((_WORD *)this + 48) = 0;
      PSPropertyBag_ReadStr(v7, L"CanonicalName", (LPWSTR)this + 48, 260);
      PSPropertyBag_ReadDWORD(propBag, L"PerceivedType", (DWORD *)this + 154);
      PSPropertyBag_ReadStr(propBag, L"Theme", (LPWSTR)this + 310, 260);
      PSPropertyBag_ReadDWORD(propBag, L"LayoutType", (DWORD *)this + 285);
      PSPropertyBag_ReadDWORD(propBag, L"TopViewPersistence", (DWORD *)this + 292);
      PSPropertyBag_ReadDWORD(propBag, L"ViewSettingsPersistence", (DWORD *)this + 293);
      PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)this + 294);
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"HelpTopic", &v21) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 143));
        *((_QWORD *)this + 143) = v21;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"Class", &v22) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 144));
        *((_QWORD *)this + 144) = v22;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"MostRelevant", &v23) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 145));
        *((_QWORD *)this + 145) = v23;
      }
      memset_0(SubKey, 0, 0x208uLL);
      StringCchPrintfW(
        SubKey,
        260LL,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\Modifiers",
        v3);
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
      {
        *((_DWORD *)this + 16) = 0;
        cchValueName = 260;
        if ( !RegEnumValueW(hKey, 0, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL) )
        {
          do
          {
            v8 = hKey;
            ++*((_DWORD *)this + 16);
            ++v6;
            cchValueName = 260;
          }
          while ( !RegEnumValueW(v8, v6, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL) );
          v3 = v18;
        }
        if ( *((_DWORD *)this + 16)
          && (v9 = *((unsigned int *)this + 16), *((_QWORD *)this + 9) = 0LL, is_mul_ok(v9, 0x218uLL))
          && CTCoAllocPolicy::Alloc((void *)v9, 1u, 536 * v9, (void **)this + 9) >= 0 )
        {
          v10 = 0;
          cchValueName = 260;
          for ( cbData[0] = 78; v10 < *((_DWORD *)this + 16); cbData[0] = 78 )
          {
            if ( RegEnumValueW(hKey, v10, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, cbData) )
              break;
            v11 = 536LL * v10;
            StringCchCopyW((unsigned __int16 *)(v11 + *((_QWORD *)this + 9) + 16LL), 0x104uLL, ValueName);
            SHCLSIDFromString(Data, (CLSID *)(v11 + *((_QWORD *)this + 9)));
            ++v10;
            cchValueName = 260;
          }
          v3 = v18;
        }
        else
        {
          *((_DWORD *)this + 16) = 0;
        }
        RegCloseKey(hKey);
      }
      PSPropertyBag_ReadGUID(propBag, L"DefaultView", (GUID *)this + 5);
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
              0,
              0x20019u,
              &v24) )
      {
        if ( (int)SHCreatePropertyBagOnRegKey(phkResult, v3, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v18) >= 0 )
        {
          PSPropertyBag_ReadGUID(v18, L"DefaultView", (GUID *)this + 5);
          ((void (__fastcall *)(IPropertyBag *))v18->lpVtbl->Release)(v18);
        }
        RegCloseKey(v24);
      }
      TopViews = CFolderTypeDescription::_LoadTopViews(this, (const unsigned __int16 *)v3, a3);
      v13 = propBag;
      v5 = TopViews;
      *((_BYTE *)this + 1192) = TopViews >= 0;
      ((void (__fastcall *)(IPropertyBag *))v13->lpVtbl->Release)(v13);
    }
    RegCloseKey(phkResult);
  }
  return (unsigned int)v5;
}
