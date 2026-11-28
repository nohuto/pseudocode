/*
 * XREFs of ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180006D34
 * Callers:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000FC18 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     OpenThreadToken @ 0x18002F2D0 (OpenThreadToken.c)
 */

signed int __fastcall Common::ImpersonationContext::GetThreadImpersonationToken(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( !NtCurrentTeb()->IsImpersonating )
  {
    *TokenHandle = 0LL;
    return 0;
  }
  if ( OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1, TokenHandle) )
    return 0;
  result = GetLastError();
  if ( result == 1008 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
