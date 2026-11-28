/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803F0B2C
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1803F3120 (-ActivateInstance@-$SimpleActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x1803F1F1C (--0CObservableItemCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ @ 0x1803F7880 (-RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IInspectable>(_QWORD *a1)
{
  CObservableItemCollection *v2; // rbx
  void *v3; // rax
  int v4; // edi
  CObservableItemCollection *v5; // rax
  CObservableItemCollection *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new((DirectUI *)0x150, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v5 = CObservableItemCollection::CObservableItemCollection((CObservableItemCollection *)v3);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v7, (__int64)v5);
    v8 = 0LL;
    v2 = v7;
    v4 = CObservableItemCollection::RuntimeClassInitialize(v7);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CObservableItemCollection *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v8);
  if ( v2 )
    (*(void (__fastcall **)(CObservableItemCollection *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
