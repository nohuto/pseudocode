/*
 * XREFs of ?LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x18008A78C
 * Callers:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180088288 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     StringLengthWorkerW @ 0x18008B978 (StringLengthWorkerW.c)
 */

signed int __fastcall SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll(
        SystemSettings::AdminLauncher::Client *this,
        HINSTANCE *a2)
{
  __int64 v2; // rax
  signed int result; // eax
  HRESULT v5; // edi
  WCHAR *v6; // rax
  size_t v7; // rbx
  __int64 v8; // rcx
  char *v9; // r8
  WCHAR v10; // dx
  HMODULE LibraryW; // rax
  size_t pcchLength[2]; // [rsp+20h] [rbp-238h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v2 = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  *(_QWORD *)this = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  if ( v2 )
    return 0;
  if ( GetSystemDirectoryW((LPWSTR)Buffer, 0x104u) - 1 > 0x103 )
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v5 = StringLengthWorkerW(Buffer, 0x104uLL, pcchLength);
    if ( v5 < 0 )
      goto LABEL_19;
    v5 = 0;
    v6 = (WCHAR *)&Buffer[pcchLength[0]];
    v7 = 260 - pcchLength[0];
    if ( 260 == pcchLength[0] )
      goto LABEL_12;
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"\\AdminLauncherClient.dll" - (char *)v6);
    while ( v8 )
    {
      v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v6 = v10;
      --v8;
      ++v6;
      if ( !--v7 )
        goto LABEL_12;
    }
    if ( !v7 )
    {
LABEL_12:
      --v6;
      v5 = -2147024774;
    }
    *v6 = 0;
    if ( v5 < 0 )
    {
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x29,
        (__int64)"internal\\shell\\inc\\AdminLauncherClient.h",
        (const char *)(unsigned int)v5);
      return v5;
    }
    else
    {
      LibraryW = LoadLibraryW((LPCWSTR)Buffer);
      `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle = (__int64)LibraryW;
      if ( LibraryW )
      {
        *(_QWORD *)this = LibraryW;
        return 0;
      }
      else
      {
        result = GetLastError();
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
