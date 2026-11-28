/*
 * XREFs of ?GetCurrentPage@CImageData@@UEAAJPEAK@Z @ 0x1800D5E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::GetCurrentPage(CImageData *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 41);
  return 0LL;
}
