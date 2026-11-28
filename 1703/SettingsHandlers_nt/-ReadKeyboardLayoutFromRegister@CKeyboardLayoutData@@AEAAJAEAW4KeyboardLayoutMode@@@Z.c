/*
 * XREFs of ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x180163D80
 * Callers:
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180163C10 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006DD58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180163D40 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(LPCWCH *this, enum KeyboardLayoutMode *a2)
{
  wchar_t **v4; // rbx
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  wchar_t **v7; // rbx
  unsigned __int32 ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-270h]
  HKEY phkResult; // [rsp+40h] [rbp-258h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-250h] BYREF
  __int64 v13; // [rsp+50h] [rbp-248h]
  WCHAR String1[264]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v13 = -2LL;
  v4 = &off_1802D5A50;
  while ( CompareStringOrdinal((LPCWCH)*v4, -1, this[3], -1, 1) != 2 )
  {
    v4 += 2;
    if ( v4 == off_1802D5A70 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
        (const char *)0x80004005LL,
        (__int64)"Failed to detect default keyboard layout type",
        pvData);
      goto LABEL_6;
    }
  }
  *(_DWORD *)a2 = *((_DWORD *)v4 + 2);
LABEL_6:
  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Services\\i8042prt\\Parameters",
         0,
         0x20019u,
         &phkResult);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x76,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
           (const char *)v5);
  }
  else
  {
    v7 = off_1802D5A70;
    while ( 1 )
    {
      if ( CompareStringOrdinal((LPCWCH)*v7, -1, this[3], -1, 1) == 2 )
      {
        pcbData = 520;
        ValueW = RegGetValueW(phkResult, 0LL, (LPCWSTR)v7[1], 2u, 0LL, String1, &pcbData);
        if ( ValueW )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x88,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
            (const char *)ValueW);
        if ( CompareStringOrdinal(String1, -1, (LPCWCH)v7[2], -1, 1) == 2 )
          break;
      }
      v7 += 4;
      if ( v7 == (wchar_t **)&unk_1802D5B50 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x94,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
          (const char *)0x80004005LL,
          (__int64)"Failed to detect keyboard layout type",
          pvData);
        goto LABEL_16;
      }
    }
    *(_DWORD *)a2 = *((_DWORD *)v7 + 6);
LABEL_16:
    v6 = 0;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  return v6;
}
