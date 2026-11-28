/*
 * XREFs of ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x18040EF40
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804117F0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804C70F8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

char __fastcall IsSourceAppOrShareBrokerUnderDebugger(const wchar_t *pszSourceAppId)
{
  char v1; // bl
  int fUnderDebugger; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  fUnderDebugger = 0;
  if ( pszSourceAppId )
  {
    CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(pszSourceAppId, &fUnderDebugger);
    if ( fUnderDebugger )
      return 1;
  }
  if ( IsDebuggerPresent() )
    return 1;
  return v1;
}
