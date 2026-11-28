/*
 * XREFs of DestroyUDPConnectRedirectCallbackContext @ 0x1C013B240
 * Callers:
 *     UDPConnectRedirectCallback @ 0x1C013B470 (UDPConnectRedirectCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyUDPConnectRedirectCallbackContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[2];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x74727543u);
  ExFreePoolWithTag(P, 0x74727543u);
}
