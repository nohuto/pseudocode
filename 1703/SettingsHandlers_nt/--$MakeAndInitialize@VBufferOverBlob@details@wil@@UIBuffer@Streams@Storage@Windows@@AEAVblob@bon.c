/*
 * XREFs of ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z @ 0x1800D6AD8
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800EFFF4 (-output_buffer_to_buffer@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@U.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ??0BufferOverBlob@details@wil@@QEAA@XZ @ 0x1800E22F8 (--0BufferOverBlob@details@wil@@QEAA@XZ.c)
 *     ??4?$shared_ptr@$$CBD@boost@@QEAAAEAV01@AEBV01@@Z @ 0x1800E4C90 (--4-$shared_ptr@$$CBD@boost@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIBufferByteAccess@Streams@Storage@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E6234 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIBuffer@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@UIBufferByteAccess@Streams@Storage@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E93C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBuffer@Streams@Storage@Windows@@U-$Inter_ea_1800E93C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::BufferOverBlob,Windows::Storage::Streams::IBuffer,bond::blob &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  wil::details::BufferOverBlob *v5; // rax
  const GUID *v6; // rcx
  __int64 v7; // rcx
  int CanCastTo; // edi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (wil::details::BufferOverBlob *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = wil::details::BufferOverBlob::BufferOverBlob(v5);
    boost::shared_ptr<char const>::operator=(v4 + 64, a2);
    *(_QWORD *)(v4 + 80) = *(_QWORD *)(a2 + 16);
    *(_DWORD *)(v4 + 88) = *(_DWORD *)(a2 + 24);
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_905a0fe0_bc53_11df_8c49_001e4fc686da, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBuffer,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                    v4,
                    v7,
                    a1);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBuffer,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  return (unsigned int)CanCastTo;
}
