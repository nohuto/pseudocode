/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@12@@Z @ 0x1800C0E3C
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800C0D70 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006B6C0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006B720 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>,Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>>(
        Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0> **ppvObject)
{
  unsigned int v1; // edi
  Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0> *v3; // rax
  Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0> *v4; // rbx
  void (__fastcall *v5)(); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *); // rax

  v1 = 0;
  *ppvObject = 0LL;
  v3 = (Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0> *)operator new(
                                                                                            0x18uLL,
                                                                                            &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->refcount_ = 1;
    v3->flags_ = 4;
    v3->__vftable = (Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>_vtbl *)Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>::`vftable';
    v5 = Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>::`vftable'[1];
    if ( (char *)v5 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v4);
    else
      ((void (__fastcall *)(Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0> *))v5)(v4);
    *ppvObject = v4;
    if ( v4 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *))v4->Release;
      if ( Release == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v4);
      else
        Release(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
