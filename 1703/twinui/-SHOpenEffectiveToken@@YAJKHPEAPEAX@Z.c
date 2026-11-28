/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1804AD2B0
 * Callers:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1804AD198 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall SHOpenEffectiveToken(unsigned int phToken, int dwDesiredAccess, void **fImpersonationFallback)
{
  HANDLE CurrentThread; // rax
  HRESULT result; // eax
  HANDLE CurrentProcess; // rax

  *fImpersonationFallback = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, fImpersonationFallback) )
    return 0;
  result = ResultFromKnownLastError();
  if ( result != -2147023888 )
    return result;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, fImpersonationFallback) )
    return 0;
  else
    return ResultFromKnownLastError();
}
