/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIBufferByteAccess@Streams@Storage@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMarshal@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0BD@@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026E8C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIBufferByteAccess@Streams@Storage@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMarshal@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0BD@@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801ED7C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBuffer@Streams@Storage@Windows@@U-$InterfaceList@U-$C.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIBufferByteAccess@Streams@Storage@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMarshal@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0BD@@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801ED7D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBuffer@Streams@Storage@Windows@@U-$Inter_ea_1801ED7D0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIBufferByteAccess@Streams@Storage@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMarshal@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0BD@@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801ED7E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBuffer@Streams@Storage@Windows@@U-$Inter_ea_1801ED7E0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIBufferByteAccess@Streams@Storage@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIMarshal@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0BD@@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801ED7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBuffer@Streams@Storage@Windows@@U-$Inter_ea_1801ED7F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBuffer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Storage::Streams::IBufferByteAccess>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<19>,1,1,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  __int64 v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a1;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
