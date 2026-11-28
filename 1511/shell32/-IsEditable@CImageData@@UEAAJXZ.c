/*
 * XREFs of ?IsEditable@CImageData@@UEAAJXZ @ 0x18030BED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsEditable(CImageData *this)
{
  return *((_DWORD *)this + 35) == 0;
}
