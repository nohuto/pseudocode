/*
 * XREFs of ??$FindEx@VCTempAppVisualFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@@@@@QEBAJAEBVCTempAppVisualFinderByApplication@@AEBV?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18048D028
 * Callers:
 *     ?GetItemForApp@CTempAppVisualArray@@UEAAJPEAUIImmersiveApplication@@AEBU_GUID@@PEAPEAX@Z @ 0x18048D720 (-GetItemForApp@CTempAppVisualArray@@UEAAJPEAUIImmersiveApplication@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Compare@CTempAppVisualFinderByApplication@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x18048D4A8 (-Compare@CTempAppVisualFinderByApplication@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITemporaryAppVisual>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITemporaryAppVisual>>>::FindEx<CTempAppVisualFinderByApplication>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITemporaryAppVisual>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITemporaryAppVisual> > > *this,
        CTempAppVisualFinderByApplication *tcompare,
        const Microsoft::WRL::ComPtr<ITemporaryAppVisual> *t,
        unsigned __int64 *piElem)
{
  unsigned __int64 v4; // rdi
  const Microsoft::WRL::ComPtr<IUnknown> *v9; // r8
  bool v10; // bl
  Microsoft::WRL::ComPtr<IUnknown> spItem; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v13; // [rsp+68h] [rbp+20h] BYREF

  *piElem = 0LL;
  v4 = 0LL;
  if ( !this->_celem )
    return 2147647531LL;
  while ( 1 )
  {
    v13.ptr_ = t->ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v13);
    spItem.ptr_ = this->_parray[v4].ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spItem);
    v10 = CTempAppVisualFinderByApplication::Compare(tcompare, &spItem, v9) == 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spItem);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
    if ( v10 )
      break;
    if ( ++v4 >= this->_celem )
      return 2147647531LL;
  }
  *piElem = v4;
  return 0LL;
}
