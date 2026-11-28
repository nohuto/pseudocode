/*
 * XREFs of ?IsLegacy@CDisplayData@@UEAAHXZ @ 0x1800DA900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDisplayData::IsLegacy(CDisplayData *this)
{
  return *((_BYTE *)this + 19) != 0;
}
