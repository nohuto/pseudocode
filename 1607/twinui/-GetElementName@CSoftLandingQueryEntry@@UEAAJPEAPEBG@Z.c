/*
 * XREFs of ?GetElementName@CSoftLandingQueryEntry@@UEAAJPEAPEBG@Z @ 0x18051A710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementName(CSoftLandingQueryEntry *this, const unsigned __int16 **a2)
{
  *a2 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  return *((_QWORD *)this + 3) == 0LL ? 0x80070490 : 0;
}
