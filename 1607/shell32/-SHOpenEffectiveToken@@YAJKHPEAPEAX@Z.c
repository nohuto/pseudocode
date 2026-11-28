/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800AB290
 * Callers:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x180015F24 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x180071F3C (-IsEffectiveLowIL@@YAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x180072920 (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MAN.c)
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x18008A96C (--$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800AB1E8 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     CheckElevatedPermissionToShellItem @ 0x1802A0B44 (CheckElevatedPermissionToShellItem.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

int __fastcall SHOpenEffectiveToken(__int64 a1, int a2, void **a3)
{
  HANDLE CurrentThread; // rax
  int result; // eax
  HANDLE CurrentProcess; // rax
  __int64 v8; // rcx
  HANDLE v9; // rax
  __int64 v10; // rcx

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, a3) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    result = -2147467259;
  if ( a2 && result == -2147024891 )
  {
    v9 = GetCurrentThread();
    if ( OpenThreadToken(v9, 8u, 1, a3) )
      return 0;
    result = ResultFromKnownLastError(v10);
  }
  if ( result != -2147023888 )
    return result;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, a3) )
    return ResultFromKnownLastError(v8);
  return 0;
}
