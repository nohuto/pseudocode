/*
 * XREFs of ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1802DD9A4
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1800098E8 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCDeferredCollectionNotifier@@@WRL@Microsoft@@@012@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1802DDA68 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnk_ea_1802DDA68.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CDeferredCollectionNotifier@@QEAA@XZ @ 0x1802DDD60 (--0CDeferredCollectionNotifier@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x1802DEF08 (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
        CDeferredCollectionNotifier **a1,
        struct IItemCollection **a2,
        struct IUnknown **a3)
{
  CDeferredCollectionNotifier *v3; // rbx
  void *v7; // rax
  int v8; // edi
  CDeferredCollectionNotifier *v9; // rax
  CDeferredCollectionNotifier *v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  v7 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v12 = v7;
  if ( v7 )
  {
    v9 = CDeferredCollectionNotifier::CDeferredCollectionNotifier((CDeferredCollectionNotifier *)v7);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v11, (__int64)v9);
    v12 = 0LL;
    v3 = v11;
    v8 = CDeferredCollectionNotifier::RuntimeClassInitialize(v11, *a2, *a3);
    if ( v8 >= 0 )
    {
      if ( v3 )
        (*(void (__fastcall **)(CDeferredCollectionNotifier *))(*(_QWORD *)v3 + 8LL))(v3);
      *a1 = v3;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v12);
  if ( v3 )
    (*(void (__fastcall **)(CDeferredCollectionNotifier *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v8;
}
