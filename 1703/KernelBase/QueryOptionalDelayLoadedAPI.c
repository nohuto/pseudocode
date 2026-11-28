/*
 * XREFs of QueryOptionalDelayLoadedAPI @ 0x1800D7EB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

__int64 __fastcall QueryOptionalDelayLoadedAPI(void *a1, const CHAR *a2, const CHAR *a3, ULONG a4)
{
  NTSTATUS OptionalDelayLoadedAPI; // eax
  NTSTATUS v6; // ecx

  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    v6 = -1073740782;
  }
  else
  {
    OptionalDelayLoadedAPI = LdrQueryOptionalDelayLoadedAPI(a1, a2, a3, a4);
    if ( OptionalDelayLoadedAPI >= 0 )
      return 1LL;
    v6 = OptionalDelayLoadedAPI;
  }
  BaseSetLastNTError(v6);
  return 0LL;
}
