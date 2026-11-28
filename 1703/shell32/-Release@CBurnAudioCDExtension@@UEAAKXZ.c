/*
 * XREFs of ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x1801AC6D0
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@WBA@EAAKXZ @ 0x180112990 (-Release@CBurnAudioCDExtension@@WBA@EAAKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WBI@EAAKXZ @ 0x1801129A0 (-Release@CBurnAudioCDExtension@@WBI@EAAKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WCA@EAAKXZ @ 0x1801129B0 (-Release@CBurnAudioCDExtension@@WCA@EAAKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WCI@EAAKXZ @ 0x1801129C0 (-Release@CBurnAudioCDExtension@@WCI@EAAKXZ.c)
 *     CBurnAudioCDExtension_CreateInstance @ 0x1801B8D20 (CBurnAudioCDExtension_CreateInstance.c)
 * Callees:
 *     ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x1801A9100 (--_GCBurnAudioCDExtension@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::Release(CBurnAudioCDExtension *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CBurnAudioCDExtension::`scalar deleting destructor'(this, 1);
  return v1;
}
