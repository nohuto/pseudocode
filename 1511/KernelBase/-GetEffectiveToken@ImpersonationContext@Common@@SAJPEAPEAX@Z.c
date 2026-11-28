/*
 * XREFs of ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180032B6C
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180002FB8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180032A54 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     OpenProcessToken @ 0x180032BC0 (OpenProcessToken.c)
 */

signed int __fastcall Common::ImpersonationContext::GetEffectiveToken(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( NtCurrentTeb()->IsImpersonating )
    return Common::ImpersonationContext::GetThreadImpersonationToken(TokenHandle);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xCu, TokenHandle) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
