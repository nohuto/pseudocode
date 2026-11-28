/*
 * XREFs of ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x180376A40
 * Callers:
 *     ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x180376BF0 (--_E-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z.c)
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x180376C90 (--_GCAppInstanceFolder@@UEAAPEAXI@Z.c)
 *     _CAppInstanceFolder::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180376CFF (_CAppInstanceFolder--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(
        CItemIDFactory<APPINSTITEM,1346449985> *this)
{
  IMalloc *pmalloc; // rcx

  this->lpVtbl = (CItemIDFactory<APPINSTITEM,1346449985>_vtbl *)CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  pmalloc = this->_pmalloc;
  if ( pmalloc )
    pmalloc->Release(pmalloc);
}
