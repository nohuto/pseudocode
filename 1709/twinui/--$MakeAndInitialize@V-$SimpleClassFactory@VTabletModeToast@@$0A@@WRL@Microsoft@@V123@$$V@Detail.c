/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x18008ED8C
 * Callers:
 *     s_RegisterClassObjectThread @ 0x180091AD0 (s_RegisterClassObjectThread.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D588 (-InternalRelease@-$ComPtr@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Micro.c)
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18008DF80 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18008DFBC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,>(
        Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> **result)
{
  unsigned int v1; // edi
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v3; // rax
  Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> *v4; // rbx
  void (__fastcall *v5)(); // rax
  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> > object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *result = 0LL;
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
    *result = v4;
    Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
