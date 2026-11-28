/*
 * XREFs of ?EnumValues@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x180038840
 * Callers:
 *     ?LoadPinnedAppsFromRegistry@VirtualPinnedAppsHandler@@AEAAXXZ @ 0x18003756C (-LoadPinnedAppsFromRegistry@VirtualPinnedAppsHandler@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180038E20 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1803BD86C (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopRegistryHelpers::EnumValues(
        VirtualDesktopRegistryHelpers *this,
        bool persistent,
        const wchar_t *parentKeyName,
        CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *values)
{
  __int64 v7; // rbx
  LSTATUS v8; // eax
  signed int v9; // ebx
  DWORD v11; // esi
  DWORD i; // edx
  int v13; // eax
  unsigned __int64 v14; // r8
  unsigned __int64 celem; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v16; // rdx
  unsigned __int64 cchStringData; // rax
  LSTATUS v18; // eax
  unsigned int v19; // r9d
  HRESULT v20; // r9d
  unsigned int v21; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > parentKey; // [rsp+48h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > valueNameString; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-A0h]
  wchar_t valueName[260]; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+2C0h] [rbp+1B8h]

  *(_QWORD *)valueName = -2LL;
  if ( !persistent && !this->m_sessionKey.m_ptr )
    return 0LL;
  valueNameString._pszStringData = 0LL;
  v7 = persistent ? 8 : 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > *)&valueNameString,
    0LL);
  v8 = RegOpenKeyW(*(HKEY *)((char *)&this->m_sessionKey.m_ptr + v7), parentKeyName, (PHKEY)&valueNameString);
  v9 = v8;
  if ( v8 )
  {
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
  }
  else
  {
    LODWORD(parentKey.m_ptr) = 260;
    v11 = 0;
    for ( i = 0; ; i = v11 )
    {
      v18 = RegEnumValueW(
              (HKEY)valueNameString._pszStringData,
              i,
              &valueName[4],
              (LPDWORD)&parentKey,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v18 )
        break;
      valueNameString._cchStringData = 0LL;
      valueNameString._cchStringDataCapacity = 0LL;
      v24 = 0LL;
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&valueNameString._cchStringData,
              &valueName[4],
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v20 = v13;
        v21 = 128;
        goto LABEL_24;
      }
      celem = values->_celem;
      if ( celem == values->_celemCapacity )
      {
        v9 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               values,
               celem + 1,
               v14);
        if ( v9 < 0 )
        {
          v20 = v9;
          v21 = 129;
LABEL_24:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v21,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
            v20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&valueNameString._cchStringData);
          goto LABEL_5;
        }
      }
      v16 = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&values->_parray[values->_celem++];
      if ( v16 )
      {
        v16->_cchStringData = valueNameString._cchStringDataCapacity;
        v16->_cchStringDataCapacity = v24;
        cchStringData = valueNameString._cchStringData;
        valueNameString._cchStringData = 0LL;
        v24 = 0LL;
        valueNameString._cchStringDataCapacity = 0LL;
        v16->_pszStringData = (wchar_t *)cchStringData;
      }
      LODWORD(parentKey.m_ptr) = 260;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&valueNameString._cchStringData);
      ++v11;
    }
    v19 = 0;
    if ( v18 != 259 )
      v19 = v18;
    if ( v19 )
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             0x89u,
             "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
             v19);
    else
      v9 = 0;
  }
LABEL_5:
  if ( valueNameString._pszStringData )
    RegCloseKey((HKEY)valueNameString._pszStringData);
  return (unsigned int)v9;
}
