/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@456@AEAI@Z @ 0x1803620C0
 * Callers:
 *     ?CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foundation@Windows@@IPEAPEAUIVectorChangedEventArgs@345@@Z @ 0x180364AC0 (-CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foun.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ @ 0x1803632C0 (--0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,Windows::Foundation::Collections::IVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  CObservableItemCollectionVectorChangedEventArgs *v6; // rax
  CObservableItemCollectionVectorChangedEventArgs *v7; // rax
  __int64 v8; // rcx
  int v9; // edx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = (CObservableItemCollectionVectorChangedEventArgs *)operator new(
                                                            (DirectUI *)0x28,
                                                            (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v7 = CObservableItemCollectionVectorChangedEventArgs::CObservableItemCollectionVectorChangedEventArgs(v6);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v12, (__int64)v7);
    v8 = v12;
    v9 = *a3;
    *(_DWORD *)(v12 + 32) = *a2;
    *(_DWORD *)(v8 + 36) = v9;
    v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(
            v8,
            &GUID_575933df_34fe_4480_af15_07691f3d5d9b,
            a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v10;
}
