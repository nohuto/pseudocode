/*
 * XREFs of IPSecInitRefSa @ 0x1C0225474
 * Callers:
 *     IPSecCreateSa @ 0x1C017E5AC (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
