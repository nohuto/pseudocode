/*
 * XREFs of PerSessionState::_LauncherVisibilityWnfCallback @ 0x1803FD5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PerSessionState::_LauncherVisibilityWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        bool *a4,
        _DWORD *a5,
        ULONG a6)
{
  __int64 result; // rax

  result = 3221225473LL;
  if ( a5 )
  {
    if ( a6 == 4 )
    {
      *a4 = *a5 != 0;
      return 0LL;
    }
  }
  return result;
}
