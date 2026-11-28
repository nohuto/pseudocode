/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x180015E9C
 * Callers:
 *     ?IsShutdownPrivilegeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800259B0 (-IsShutdownPrivilegeAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x180015F24 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

bool __fastcall IsTokenPrivilegeAllowed(_DWORD *a1, const unsigned __int16 *a2)
{
  bool v2; // bl
  __int64 v3; // r8
  _LUID Luid; // [rsp+38h] [rbp+10h] BYREF

  Luid = (_LUID)a2;
  v2 = 0;
  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) && (int)SHQueryToken<_TOKEN_PRIVILEGES>(0LL) >= 0 )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *a1 )
        break;
      v2 = Luid.LowPart == a1[3 * v3 + 1] && Luid.HighPart == a1[3 * v3 + 2];
      v3 = (unsigned int)(v3 + 1);
    }
    while ( !v2 );
    LocalFree(a1);
  }
  return v2;
}
