/*
 * XREFs of _lambda_ff180b802f4511daa5ced19f8dd195d7_::operator() @ 0x180561948
 * Callers:
 *     ?Invoke@?$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIThreadPoolTimer@Threading@System@Windows@@@Z @ 0x180561DD0 (-Invoke@-$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511da.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805616E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWea.c)
 *     ?GetKeyAt@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEBAAEA_KH@Z @ 0x180561D74 (-GetKeyAt@-$CSimpleMap@_KV-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V-$CSimpleMapEqualHe.c)
 *     ?GetValueAt@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEBAAEAV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@H@Z @ 0x180561D9C (-GetValueAt@-$CSimpleMap@_KV-$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V-$CSimpleMapEqual.c)
 *     ?AnimateVariable@CContentTransform@@QEAAXW4MBFAnimationVariable@@PEAUIDCompositionAnimation@@@Z @ 0x180562220 (-AnimateVariable@CContentTransform@@QEAAXW4MBFAnimationVariable@@PEAUIDCompositionAnimation@@@Z.c)
 */

__int64 __fastcall lambda_ff180b802f4511daa5ced19f8dd195d7_::operator()(_QWORD *a1)
{
  unsigned int v2; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // rax
  volatile int *v4; // rdx
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rbx
  _QWORD *ValueAt; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  CEdgeUiInput *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v13 = 0LL;
  v3 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v12, a1 + 1);
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>>(v3, &v13);
  if ( v5 >= 0 && v13 )
  {
    v6 = a1[2];
    if ( *(int *)(v6 + 56) > 0 )
    {
      do
      {
        v7 = HIDWORD(*(_QWORD *)ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::GetKeyAt(
                                  v6 + 40,
                                  v2));
        v8 = *(_DWORD *)ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::GetKeyAt(
                          a1[2] + 40LL,
                          v2);
        v9 = *(_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                          *a1 + 144LL,
                          v7);
        v12 = v9;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
        ValueAt = (_QWORD *)ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::GetValueAt(
                              a1[2] + 40LL,
                              v2);
        CContentTransform::AnimateVariable(v9, v8, *ValueAt);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v6 = a1[2];
        ++v2;
      }
      while ( (signed int)v2 < *(_DWORD *)(v6 + 56) );
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1[2] + 32LL) + 24LL))(*(_QWORD *)(a1[2] + 32LL));
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13, v4);
  return (unsigned int)v5;
}
