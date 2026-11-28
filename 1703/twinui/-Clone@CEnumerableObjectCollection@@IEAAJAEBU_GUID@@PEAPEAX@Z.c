/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D5118
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumObjects@@@Z @ 0x1801D5200 (-Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumObjects@@@Z.c)
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z @ 0x1801D5220 (-Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x1801D66A8 (-InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Clone(CEnumerableObjectCollection *this, const _GUID *riid, void **ppv)
{
  int v6; // edi
  CEnumerableObjectCollection *v7; // rbx
  unsigned int iNext; // r8d
  int iGrowBy; // eax

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CEnumerableObjectCollection *)operator new(0x48uLL, &std::nothrow);
  if ( v7 )
  {
    iNext = this->_iNext;
    iGrowBy = this->_iGrowBy;
    v7->IObjectCollection::IObjectArray::IUnknown::__vftable = (CEnumerableObjectCollection_vtbl *)CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    v7->lpVtbl = (IEnumObjects_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    v7->IEnumUnknown::IUnknown::__vftable = (IEnumUnknown_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    v7->_cRef = 1;
    v7->_iGrowBy = iGrowBy;
    v7->_iNext = iNext;
    v7->_spaObjects._parray = 0LL;
    v7->_spaObjects._celem = 0LL;
    v7->_spaObjects._parrayT = 0LL;
    v7->_spaObjects._celemCapacity = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = CEnumerableObjectCollection::InitializeClone(this, v7);
    if ( v6 >= 0 )
      v6 = v7->QueryInterface(v7, riid, ppv);
    v7->Release(v7);
  }
  return (unsigned int)v6;
}
