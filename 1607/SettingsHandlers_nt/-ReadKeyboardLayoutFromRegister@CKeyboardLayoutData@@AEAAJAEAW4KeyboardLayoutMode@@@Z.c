/*
 * XREFs of ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x1801388C8
 * Callers:
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180138744 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BB1C4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800C236C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180138884 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180138AE4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(LPCWCH *this, enum KeyboardLayoutMode *a2)
{
  wchar_t **v4; // rbx
  HKEY *v5; // rax
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  wchar_t **v8; // rbx
  unsigned __int32 ValueW; // eax
  void *v10; // rdx
  unsigned int v11; // r8d
  unsigned int bIgnoreCase; // [rsp+20h] [rbp-278h]
  const char *pvData; // [rsp+28h] [rbp-270h]
  DWORD pcbData; // [rsp+40h] [rbp-258h] BYREF
  HKEY hkey[3]; // [rsp+48h] [rbp-250h] BYREF
  WCHAR String1[264]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v4 = &off_1803273C0;
  while ( CompareStringOrdinal((LPCWCH)*v4, -1, this[3], -1, 1) != 2 )
  {
    v4 += 2;
    if ( v4 == off_1803273E0 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x6F,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
        (const char *)0x80004005LL,
        (int)"Failed to detect default keyboard layout type",
        pvData);
      goto LABEL_6;
    }
  }
  *(_DWORD *)a2 = *((_DWORD *)v4 + 2);
LABEL_6:
  hkey[0] = 0LL;
  v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hkey);
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Services\\i8042prt\\Parameters", 0, 0x20019u, v5);
  if ( v6 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x77,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
           (const char *)v6);
  }
  else
  {
    v8 = off_1803272E0;
    while ( 1 )
    {
      if ( CompareStringOrdinal((LPCWCH)*v8, -1, this[3], -1, 1) == 2 )
      {
        pcbData = 520;
        ValueW = RegGetValueW(hkey[0], 0LL, (LPCWSTR)v8[1], 2u, 0LL, String1, &pcbData);
        if ( ValueW )
          wil::details::in1diag3::_Log_Win32(retaddr, v10, v11, (const char *)ValueW, bIgnoreCase);
        if ( CompareStringOrdinal(String1, -1, (LPCWCH)v8[2], -1, 1) == 2 )
          break;
      }
      v8 += 4;
      if ( v8 == &off_1803273C0 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x95,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
          (const char *)0x80004005LL,
          (int)"Failed to detect keyboard layout type",
          pvData);
        goto LABEL_16;
      }
    }
    *(_DWORD *)a2 = *((_DWORD *)v8 + 6);
LABEL_16:
    v7 = 0;
  }
  if ( hkey[0] )
    RegCloseKey(hkey[0]);
  return v7;
}
