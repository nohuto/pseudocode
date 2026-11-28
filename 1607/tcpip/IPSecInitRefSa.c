/*
 * XREFs of IPSecInitRefSa @ 0x1C01FC7D8
 * Callers:
 *     IPSecCreateSa @ 0x1C01787E8 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
