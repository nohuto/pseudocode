/*
 * XREFs of ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x1803420DC
 * Callers:
 *     ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x1803422A0 (--_E-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z.c)
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x180342340 (--_GCAppInstanceFolder@@UEAAPEAXI@Z.c)
 *     _CAppInstanceFolder::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803423AF (_CAppInstanceFolder--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
