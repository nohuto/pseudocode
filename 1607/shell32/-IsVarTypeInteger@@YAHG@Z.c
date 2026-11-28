/*
 * XREFs of ?IsVarTypeInteger@@YAHG@Z @ 0x1803357C0
 * Callers:
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ @ 0x180337E60 (-v_Commit@CTextPropertyControl@@EEAAXXZ.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180338220 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsVarTypeInteger(unsigned __int16 a1)
{
  return a1 >= 2u && (a1 <= 3u || a1 == 16 || a1 == 20) || a1 >= 0x11u && (a1 <= 0x13u || a1 == 21);
}
