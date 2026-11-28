/*
 * XREFs of ?WriteData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEBX_K@Z @ 0x180039DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CD314 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall VirtualDesktopRegistryHelpers::WriteData(
        VirtualDesktopRegistryHelpers *this,
        char a2,
        const WCHAR *a3,
        const WCHAR *a4,
        DWORD dwType,
        BYTE *a6,
        unsigned __int64 cbData)
{
  char *v7; // rax
  HKEY v10; // rbx
  unsigned __int32 KeyW; // eax
  unsigned int v12; // ebx
  HKEY *v14; // rax
  __int64 v15; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v7 = (char *)this + 24;
  if ( !a2 )
    v7 = (char *)this + 16;
  hKey = 0LL;
  v10 = *(HKEY *)v7;
  if ( a3 )
  {
    v14 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    KeyW = RegCreateKeyW(v10, a3, v14);
    if ( KeyW )
    {
      v15 = 73LL;
      goto LABEL_13;
    }
    v10 = hKey;
  }
  KeyW = RegSetValueExW(v10, a4, 0, dwType, a6, cbData);
  if ( !KeyW )
  {
    v12 = 0;
    goto LABEL_6;
  }
  v15 = 80LL;
LABEL_13:
  v12 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)v15,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
          (const char *)KeyW,
          lpData);
LABEL_6:
  if ( hKey )
    RegCloseKey(hKey);
  return v12;
}
