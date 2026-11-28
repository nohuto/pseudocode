/*
 * XREFs of ?GetClassID@CImageData@@W7EAAJPEAU_GUID@@@Z @ 0x1801B61F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CImageData::GetClassID((CImageData *)(a1 - 8), a2);
}
