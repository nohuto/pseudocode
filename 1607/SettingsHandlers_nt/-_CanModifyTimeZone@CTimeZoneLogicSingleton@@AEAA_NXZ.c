/*
 * XREFs of ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x1800FBF9C
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800FC3EC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z @ 0x1800FBFE4 (-_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z.c)
 */

char __fastcall CTimeZoneLogicSingleton::_CanModifyTimeZone(
        CTimeZoneLogicSingleton *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  char v4; // bl

  v4 = 1;
  if ( !qword_18044EB90 )
  {
    CTimeZoneLogicSingleton::_EnablePrivilege(this, &qword_18044EB90, &dword_18044EB98, a4);
    if ( !qword_18044EB90 )
      return (unsigned int)IsTimeZoneRedirectionEnabled() != 0;
  }
  return v4;
}
