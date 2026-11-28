/*
 * XREFs of SetProfilesLocation @ 0x1400267F0
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

int SetProfilesLocation()
{
  int result; // eax
  DWORD LastError; // eax
  WCHAR Value[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)GetBasicProfileFolderPath(5LL, 0LL, Value, 260LL) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids, LastError);
    }
  }
  else
  {
    SetEnvironmentVariableW(L"USERPROFILE", Value);
  }
  if ( (int)GetBasicProfileFolderPath(3LL, 0LL, Value, 260LL) >= 0 )
    SetEnvironmentVariableW(L"PUBLIC", Value);
  result = GetBasicProfileFolderPath(4LL, 0LL, Value, 260LL);
  if ( result >= 0 )
  {
    SetEnvironmentVariableW(L"ProgramData", Value);
    return SetEnvironmentVariableW(L"ALLUSERSPROFILE", Value);
  }
  return result;
}
