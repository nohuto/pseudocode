/*
 * XREFs of ?IsLegacy@CDisplayData@@UEAAHXZ @ 0x1800D5510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDisplayData::IsLegacy(CDisplayData *this)
{
  return *((_BYTE *)this + 18) != 0;
}
