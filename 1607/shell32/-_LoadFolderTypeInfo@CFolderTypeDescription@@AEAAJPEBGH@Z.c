/*
 * XREFs of ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180103788
 * Callers:
 *     ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x1800744F0 (-v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180103788 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180103788 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180103BF0 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadFolderTypeInfo(CFolderTypeDescription *this, IPropertyBag *a2, int a3)
{
  int v5; // ebx
  IPropertyBag *v6; // rcx
  IPropertyBag *v7; // rbx
  DWORD v8; // ebx
  DWORD i; // edx
  unsigned __int64 v10; // rcx
  DWORD v11; // ebx
  __int64 v12; // rbx
  int TopViews; // eax
  IPropertyBag *v14; // rcx
  void *v16; // rcx
  DWORD v17; // [rsp+40h] [rbp-C0h]
  IPropertyBag *propBag; // [rsp+48h] [rbp-B8h] BYREF
  IPropertyBag *v20; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  PWSTR v23; // [rsp+68h] [rbp-98h] BYREF
  PWSTR v24; // [rsp+70h] [rbp-90h] BYREF
  PWSTR v25; // [rsp+78h] [rbp-88h] BYREF
  HKEY v26; // [rsp+80h] [rbp-80h] BYREF
  DWORD cchValueName; // [rsp+88h] [rbp-78h] BYREF
  DWORD Type; // [rsp+8Ch] [rbp-74h] BYREF
  DWORD cbData[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR value[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Data[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR ValueName[264]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR SubKey[264]; // [rsp+350h] [rbp+250h] BYREF

  v20 = a2;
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
    v5 = SHCreatePropertyBagOnRegKey(phkResult, a2, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
    if ( v5 >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"Parent", value, 39) >= 0 )
      {
        if ( !a3 )
          SHCLSIDFromString(value, (CLSID *)this + 3);
        CFolderTypeDescription::_LoadFolderTypeInfo(this, value, 1);
        v16 = (void *)*((_QWORD *)this + 9);
        *((_DWORD *)this + 16) = 0;
        CoTaskMemFree(v16);
        *((_QWORD *)this + 9) = 0LL;
      }
      v6 = propBag;
      *((_WORD *)this + 48) = 0;
      PSPropertyBag_ReadStr(v6, L"CanonicalName", (LPWSTR)this + 48, 260);
      PSPropertyBag_ReadDWORD(propBag, L"PerceivedType", (DWORD *)this + 154);
      PSPropertyBag_ReadStr(propBag, L"Theme", (LPWSTR)this + 310, 260);
      PSPropertyBag_ReadDWORD(propBag, L"LayoutType", (DWORD *)this + 285);
      PSPropertyBag_ReadDWORD(propBag, L"TopViewPersistence", (DWORD *)this + 292);
      PSPropertyBag_ReadDWORD(propBag, L"ViewSettingsPersistence", (DWORD *)this + 293);
      PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)this + 294);
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"HelpTopic", &v23) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 143));
        *((_QWORD *)this + 143) = v23;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"Class", &v24) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 144));
        *((_QWORD *)this + 144) = v24;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"MostRelevant", &v25) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 145));
        *((_QWORD *)this + 145) = v25;
      }
      memset_0(SubKey, 0, 0x208uLL);
      v7 = v20;
      StringCchPrintfW(
        SubKey,
        260LL,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\Modifiers",
        v20);
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
      {
        *((_DWORD *)this + 16) = 0;
        v8 = 0;
        for ( i = 0; ; i = v8 )
        {
          cchValueName = 260;
          if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL) )
            break;
          ++*((_DWORD *)this + 16);
          ++v8;
        }
        if ( *((_DWORD *)this + 16)
          && (v10 = *((unsigned int *)this + 16), *((_QWORD *)this + 9) = 0LL, is_mul_ok(v10, 0x218uLL))
          && CTCoAllocPolicy::Alloc((void *)v10, 1u, 536 * v10, (void **)this + 9) >= 0 )
        {
          v11 = 0;
          cchValueName = 260;
          v17 = 0;
          for ( cbData[0] = 78; v11 < *((_DWORD *)this + 16); v17 = v11 )
          {
            if ( RegEnumValueW(hKey, v11, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, cbData) )
              break;
            v12 = 536LL * v11;
            StringCchCopyW((char *)(v12 + *((_QWORD *)this + 9) + 16LL), 260LL, (char *)ValueName);
            SHCLSIDFromString(Data, (CLSID *)(v12 + *((_QWORD *)this + 9)));
            v11 = v17 + 1;
            cchValueName = 260;
            cbData[0] = 78;
          }
        }
        else
        {
          *((_DWORD *)this + 16) = 0;
        }
        RegCloseKey(hKey);
        v7 = v20;
      }
      PSPropertyBag_ReadGUID(propBag, L"DefaultView", (GUID *)this + 5);
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
              0,
              0x20019u,
              &v26) )
      {
        if ( (int)SHCreatePropertyBagOnRegKey(phkResult, v7, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v20) >= 0 )
        {
          PSPropertyBag_ReadGUID(v20, L"DefaultView", (GUID *)this + 5);
          ((void (__fastcall *)(IPropertyBag *))v20->lpVtbl->Release)(v20);
        }
        RegCloseKey(v26);
      }
      TopViews = CFolderTypeDescription::_LoadTopViews(this, (const unsigned __int16 *)v7, a3);
      v14 = propBag;
      v5 = TopViews;
      *((_BYTE *)this + 1192) = TopViews >= 0;
      ((void (__fastcall *)(IPropertyBag *))v14->lpVtbl->Release)(v14);
    }
    RegCloseKey(phkResult);
  }
  return (unsigned int)v5;
}
