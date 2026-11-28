/*
 * XREFs of IPSecInitRefSa @ 0x1C01EB860
 * Callers:
 *     IPSecCreateSa @ 0x1C016B944 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
