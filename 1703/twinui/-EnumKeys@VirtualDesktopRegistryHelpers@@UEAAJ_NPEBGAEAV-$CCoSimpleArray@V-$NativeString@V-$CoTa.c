/*
 * XREFs of ?EnumKeys@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x18047EBA0
 * Callers:
 *     <none>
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
__int64 __fastcall VirtualDesktopRegistryHelpers::EnumKeys(
        VirtualDesktopRegistryHelpers *this,
        bool persistent,
        const wchar_t *parentKeyName,
        CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *keys)
{
  __int64 v8; // rbx
  LSTATUS v9; // eax
  int v10; // ebx
  DWORD v11; // esi
  DWORD i; // edx
  int v13; // eax
  WindowArrangementViewDragData::DropTarget *v14; // r8
  unsigned __int64 celem; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v16; // rdx
  wchar_t *pszStringData; // rax
  unsigned int v18; // eax
  HRESULT v19; // r9d
  unsigned int v20; // edx
  const char *v21; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > parentKey; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > childKeyNameString; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  WCHAR childKeyName[264]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  v24 = -2LL;
  if ( !persistent && !this->m_sessionKey.m_ptr )
    return 0LL;
  parentKey.m_ptr = 0LL;
  v8 = persistent ? 8 : 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &parentKey,
    0LL);
  v9 = RegOpenKeyW(*(HKEY *)((char *)&this->m_sessionKey.m_ptr + v8), parentKeyName, &parentKey.m_ptr);
  v10 = v9;
  if ( v9 )
  {
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
  }
  else
  {
    v11 = 0;
    for ( i = 0; ; i = v11 )
    {
      v18 = RegEnumKeyW(parentKey.m_ptr, i, childKeyName, 0x104u);
      if ( v18 )
        break;
      memset(&childKeyNameString, 0, sizeof(childKeyNameString));
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &childKeyNameString,
              childKeyName,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v13;
      if ( v13 < 0 )
      {
        v19 = v13;
        v20 = 103;
        goto LABEL_18;
      }
      celem = keys->_celem;
      if ( celem == keys->_celemCapacity )
      {
        v10 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                keys,
                celem + 1,
                v14);
        if ( v10 < 0 )
        {
          v19 = v10;
          v20 = 104;
LABEL_18:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v20,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
            v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&childKeyNameString);
          goto LABEL_24;
        }
      }
      v16 = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&keys->_parray[keys->_celem++];
      if ( v16 )
      {
        v16->_cchStringData = childKeyNameString._cchStringData;
        v16->_cchStringDataCapacity = childKeyNameString._cchStringDataCapacity;
        pszStringData = childKeyNameString._pszStringData;
        memset(&childKeyNameString, 0, sizeof(childKeyNameString));
        v16->_pszStringData = pszStringData;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&childKeyNameString);
      ++v11;
    }
    v21 = 0LL;
    if ( v18 != 259 )
      v21 = (const char *)v18;
    if ( (_DWORD)v21 )
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              0x6Fu,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
              v21);
    else
      v10 = 0;
  }
LABEL_24:
  if ( parentKey.m_ptr )
    RegCloseKey(parentKey.m_ptr);
  return (unsigned int)v10;
}
