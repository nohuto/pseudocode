/*
 * XREFs of ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x180074FC0
 * Callers:
 *     CVerPropertySetStg_CreateInstance @ 0x180074B80 (CVerPropertySetStg_CreateInstance.c)
 *     ?Release@CVersionPropertyStore@@W7EAAKXZ @ 0x180119CA0 (-Release@CVersionPropertyStore@@W7EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBA@EAAKXZ @ 0x180119CB0 (-Release@CVersionPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBI@EAAKXZ @ 0x180119CC0 (-Release@CVersionPropertyStore@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCVersionPropertyStore@@AEAAPEAXI@Z @ 0x180074ECC (--_GCVersionPropertyStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::Release(CVersionPropertyStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CVersionPropertyStore::`scalar deleting destructor'(this);
  return v1;
}
