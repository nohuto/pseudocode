/*
 * XREFs of ?s_GetGroupPolicyTristate@CImmersiveSettingsCache@@SA?AW4TRIBIT@@AEBU_GUID@@@Z @ 0x1803D7B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::s_GetGroupPolicyTristate(const _GUID *polid)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = SHWindowsPolicy(polid);
  result = 1LL;
  if ( v1 != 1 )
  {
    result = 0LL;
    if ( v1 == 2 )
      return 2LL;
  }
  return result;
}
