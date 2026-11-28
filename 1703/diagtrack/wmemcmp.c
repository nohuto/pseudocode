/*
 * XREFs of wmemcmp @ 0x1800695B0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

int __cdecl wmemcmp(const wchar_t *S1, const wchar_t *S2, size_t N)
{
  if ( !N )
    return 0;
  while ( *S1 == *S2 )
  {
    ++S1;
    ++S2;
    if ( !--N )
      return 0;
  }
  return *S1 < *S2 ? -1 : 1;
}
