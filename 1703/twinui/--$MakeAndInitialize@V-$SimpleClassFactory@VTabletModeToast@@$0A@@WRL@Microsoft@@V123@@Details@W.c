/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x1800C9364
 * Callers:
 *     s_RegisterClassObjectThread @ 0x1800C9300 (s_RegisterClassObjectThread.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006B6C0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18006B6FC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C93FC (-InternalRelease@-$ComPtr@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Micro.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>(
        Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> **ppvObject)
{
  unsigned int v1; // edi
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v3; // rax
  Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> *v4; // rbx
  void (__fastcall *v5)(); // rax
  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> > object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v3 = (Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)operator new(0x18uLL, &std::nothrow);
  v4 = (Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(v3);
    object.ptr_ = v4;
    v4->__vftable = (Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>_vtbl *)Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::`vftable';
    v5 = Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::`vftable'[1];
    if ( (char *)v5 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v4);
    else
      ((void (__fastcall *)(Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> *))v5)(v4);
    *ppvObject = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease(&object);
  return v1;
}
