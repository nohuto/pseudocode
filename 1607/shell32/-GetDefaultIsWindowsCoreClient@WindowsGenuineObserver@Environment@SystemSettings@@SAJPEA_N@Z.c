/*
 * XREFs of ?GetDefaultIsWindowsCoreClient@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x18054A350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowsGenuineObserver::GetDefaultIsWindowsCoreClient(bool *a1)
{
  LSTATUS String; // eax
  unsigned int v3; // ebx
  unsigned __int16 v5[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v6; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v7[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v8; // [rsp+60h] [rbp-A0h]
  __int128 v9; // [rsp+70h] [rbp-90h]
  __int128 v10; // [rsp+80h] [rbp-80h]
  __int128 v11; // [rsp+90h] [rbp-70h]
  __int64 v12; // [rsp+A0h] [rbp-60h]
  wchar_t v13; // [rsp+A8h] [rbp-58h]
  wchar_t Str[264]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_OWORD *)v7 = *(_OWORD *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion";
  v9 = *(_OWORD *)L"ft\\Windows NT\\CurrentVersion";
  v8 = *(_OWORD *)L"\\Microsoft\\Windows NT\\CurrentVersion";
  v13 = aSoftwareMicros_86[44];
  v11 = *(_OWORD *)L"rrentVersion";
  v6 = *(_DWORD *)L"D";
  v10 = *(_OWORD *)L"ws NT\\CurrentVersion";
  *a1 = 0;
  *(_OWORD *)v5 = *(_OWORD *)L"EditionID";
  v12 = *(_QWORD *)L"sion";
  String = SHRegGetStringEx(HKEY_LOCAL_MACHINE, v7, v5, 2u, Str, 0x104u);
  v3 = String;
  if ( String >= 0 )
  {
    if ( wcsstr(Str, L"Core") )
      *a1 = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\windowsgenuineobserver.cpp",
      (const char *)(unsigned int)String);
    return v3;
  }
}
