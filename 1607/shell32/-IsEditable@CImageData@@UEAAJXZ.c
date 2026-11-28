/*
 * XREFs of ?IsEditable@CImageData@@UEAAJXZ @ 0x180321400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsEditable(CImageData *this)
{
  return *((_DWORD *)this + 35) == 0;
}
