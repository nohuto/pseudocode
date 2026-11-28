/*
 * XREFs of ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x18035A1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CDefaultRegistry::GetString(
        CDefaultRegistry *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  return SHRegGetStringEx(a2, a3, a4, 2u, a5, a6);
}
