/*
 * XREFs of AppXReleaseAppXContext @ 0x18006F650
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x180057D10 (SetEvent.c)
 */

void __fastcall AppXReleaseAppXContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[5];
  if ( v2 )
    SetEvent(v2);
  CreateProcessExtensions::ReleaseAppXContext(P);
}
