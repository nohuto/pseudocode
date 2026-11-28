/*
 * XREFs of ?RemoveValue@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1@Z @ 0x18054C360
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CD314 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopRegistryHelpers::RemoveValue(
        VirtualDesktopRegistryHelpers *this,
        char a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  char *v6; // rbx
  HKEY v7; // rbx
  HKEY *v8; // rax
  LSTATUS v9; // eax
  unsigned int v10; // ebx
  bool v11; // cc
  HKEY hKey[3]; // [rsp+20h] [rbp-18h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  v6 = (char *)this + 24;
  if ( !a2 )
    v6 = (char *)this + 16;
  v7 = *(HKEY *)v6;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
  v9 = RegOpenKeyW(v7, a3, v8);
  v10 = v9;
  v11 = v9 <= 0;
  if ( v9 || (v9 = RegDeleteValueW(hKey[0], a4), v10 = v9, v11 = v9 <= 0, v9) )
  {
    if ( !v11 )
      v10 = (unsigned __int16)v9 | 0x80070000;
  }
  else
  {
    v10 = 0;
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v10;
}
