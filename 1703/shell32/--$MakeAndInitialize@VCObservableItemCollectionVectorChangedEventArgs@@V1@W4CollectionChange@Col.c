/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionVectorChangedEventArgs@@$$QEAW4CollectionChange@Collections@Foundation@Windows@@AEAI@Z @ 0x180362158
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803621F4 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803621F4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ @ 0x1803632C0 (--0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  unsigned int v3; // edi
  CObservableItemCollectionVectorChangedEventArgs *v7; // rax
  CObservableItemCollectionVectorChangedEventArgs *v8; // rax
  int v9; // ecx
  _DWORD *v10; // rbx
  _DWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v7 = (CObservableItemCollectionVectorChangedEventArgs *)operator new(
                                                            (DirectUI *)0x28,
                                                            (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
  {
    v8 = CObservableItemCollectionVectorChangedEventArgs::CObservableItemCollectionVectorChangedEventArgs(v7);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v12, (__int64)v8);
    v9 = *a3;
    v10 = v12;
    v12[8] = *a2;
    v10[9] = v9;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v3;
}
