/*
 * XREFs of ?GetDataFormatFromPath@CImageFactory@@UEAAJPEBGPEAU_GUID@@@Z @ 0x180272DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CImageFactory::GetDataFormatFromPath(CImageFactory *this, const unsigned __int16 *a2, struct _GUID *a3)
{
  return CEncoderInfo::_GetDataFormatFromPath((CImageFactory *)((char *)this + 8), a2, a3);
}
