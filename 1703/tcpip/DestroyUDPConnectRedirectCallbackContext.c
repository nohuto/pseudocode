/*
 * XREFs of DestroyUDPConnectRedirectCallbackContext @ 0x1C01343A0
 * Callers:
 *     UDPConnectRedirectCallback @ 0x1C01346A0 (UDPConnectRedirectCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyUDPConnectRedirectCallbackContext(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[2];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x74727543u);
  ExFreePoolWithTag(a1, 0x74727543u);
}
