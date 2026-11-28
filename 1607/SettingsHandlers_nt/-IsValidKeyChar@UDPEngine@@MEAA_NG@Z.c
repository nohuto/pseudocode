/*
 * XREFs of ?IsValidKeyChar@UDPEngine@@MEAA_NG@Z @ 0x180173210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UDPEngine::IsValidKeyChar(UDPEngine *this, __int16 a2)
{
  return (unsigned __int16)(a2 - 65) <= 0x19u || (unsigned __int16)(a2 - 97) <= 0x19u;
}
