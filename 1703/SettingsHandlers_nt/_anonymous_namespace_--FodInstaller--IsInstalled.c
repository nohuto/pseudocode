/*
 * XREFs of _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800821E8
 * Callers:
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@QEAA_NXZ @ 0x180082168 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall anonymous_namespace_::FodInstaller::IsInstalled(__int64 a1)
{
  HRESULT v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  bool v5; // bl
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF
  int v10; // [rsp+88h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+28h] BYREF
  __int64 v12; // [rsp+98h] [rbp+30h] BYREF

  v9 = a1;
  ppv = 0LL;
  v1 = CoCreateInstance(
         &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
         0LL,
         0x15u,
         &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
         &ppv);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      371LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         48LL,
         L"Settings.Narrator");
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      376LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)ppv + 144LL))(
         ppv,
         1LL,
         L"Accessibility.Braille");
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      386LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  LODWORD(v9) = 0;
  v12 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, __int64 *))(MEMORY[0] + 24LL))(0LL, 1LL, &v12, &v9);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      391LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = 0;
  if ( v12 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 152LL))(v12, &v10);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        396LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    v5 = v10 == 7;
  }
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return v5;
}
