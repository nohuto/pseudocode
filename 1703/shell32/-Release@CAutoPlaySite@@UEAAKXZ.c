/*
 * XREFs of ?Release@CAutoPlaySite@@UEAAKXZ @ 0x1802DF7A0
 * Callers:
 *     ?Release@CAutoPlaySite@@W7EAAKXZ @ 0x180116DC0 (-Release@CAutoPlaySite@@W7EAAKXZ.c)
 *     CAutoPlaySite_CreateInstance @ 0x1802E1FC8 (CAutoPlaySite_CreateInstance.c)
 * Callees:
 *     ??_GCAutoPlaySite@@MEAAPEAXI@Z @ 0x1802DBC70 (--_GCAutoPlaySite@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoPlaySite::Release(CAutoPlaySite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CAutoPlaySite::`scalar deleting destructor'(this, 1);
  return v1;
}
