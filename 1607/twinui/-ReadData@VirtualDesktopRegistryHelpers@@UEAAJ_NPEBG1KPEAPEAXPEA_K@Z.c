/*
 * XREFs of ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z @ 0x1800CAB50
 * Callers:
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x18017CB30 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CD314 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall VirtualDesktopRegistryHelpers::ReadData(
        VirtualDesktopRegistryHelpers *this,
        char a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned int a5,
        void **Type,
        BYTE *a7)
{
  char *v9; // rax
  HKEY v10; // rdi
  void **v11; // rsi
  BYTE *v12; // r14
  LSTATUS v13; // eax
  unsigned int v14; // ebx
  bool v15; // cc
  HKEY *v17; // rax
  unsigned __int32 v18; // eax
  BYTE *v19; // rax
  unsigned __int64 *v20; // rcx
  int lpData; // [rsp+20h] [rbp-20h]
  unsigned int lpDataa; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  DWORD cbData; // [rsp+78h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF

  v9 = (char *)this + 24;
  if ( !a2 )
    v9 = (char *)this + 16;
  v10 = *(HKEY *)v9;
  v11 = Type;
  *Type = 0LL;
  v12 = a7;
  *(_QWORD *)a7 = 0LL;
  hKey = 0LL;
  if ( a3 )
  {
    v17 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    v13 = RegOpenKeyW(v10, a3, v17);
    v14 = v13;
    v15 = v13 <= 0;
    if ( v13 )
      goto LABEL_5;
    v10 = hKey;
  }
  v13 = RegQueryValueExW(v10, a4, 0LL, (LPDWORD)&Type, 0LL, &cbData);
  v14 = v13;
  v15 = v13 <= 0;
  if ( !v13 )
  {
    if ( (_DWORD)Type == a5 )
    {
      a7 = (BYTE *)CoTaskMemAlloc(cbData);
      if ( a7 )
      {
        v18 = RegQueryValueExW(v10, a4, 0LL, 0LL, a7, &cbData);
        if ( v18 )
        {
          v14 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x3B,
                  (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
                  (const char *)v18,
                  lpDataa);
        }
        else
        {
          v19 = a7;
          a7 = 0LL;
          *v11 = v19;
          *(_QWORD *)v12 = cbData;
          v14 = 0;
        }
      }
      else
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
          (const char *)0x8007000ELL,
          lpData);
      }
      v20 = (unsigned __int64 *)a7;
      a7 = 0LL;
      CoTaskMemFree(v20);
    }
    else
    {
      v14 = -2147023267;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
        (const char *)0x8007065DLL,
        lpData);
    }
    goto LABEL_7;
  }
LABEL_5:
  if ( !v15 )
    v14 = (unsigned __int16)v13 | 0x80070000;
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return v14;
}
