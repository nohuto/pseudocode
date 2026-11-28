/*
 * XREFs of IPSecInitRefSa @ 0x1C0239054
 * Callers:
 *     IPSecCreateSa @ 0x1C018A33C (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C02394F4 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C018EEB4 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
