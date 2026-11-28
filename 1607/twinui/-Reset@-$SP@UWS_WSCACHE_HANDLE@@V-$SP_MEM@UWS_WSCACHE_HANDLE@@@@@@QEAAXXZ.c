/*
 * XREFs of ?Reset@?$SP@UWS_WSCACHE_HANDLE@@V?$SP_MEM@UWS_WSCACHE_HANDLE@@@@@@QEAAXXZ @ 0x180581C38
 * Callers:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1800264C4 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180581B70 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall SP<WS_WSCACHE_HANDLE,SP_MEM<WS_WSCACHE_HANDLE>>::Reset(DirectUI **a1, void *a2)
{
  DirectUI *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    DirectUI::HFree(v3, a2);
    *a1 = 0LL;
  }
}
