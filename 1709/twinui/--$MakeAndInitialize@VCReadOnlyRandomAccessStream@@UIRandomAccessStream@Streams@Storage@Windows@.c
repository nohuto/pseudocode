/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x1804A1D70
 * Callers:
 *     ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804A2B20 (-CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Window.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIWeakReferenceSource@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804A1CD0 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIRandomA.c)
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x1804A23A0 (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z @ 0x1804A2AE8 (-Attach@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStr.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x1804A32B8 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804A3D88 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storag.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
        Windows::Storage::Streams::IRandomAccessStream **result,
        Windows::Storage::Streams::IRandomAccessStream **<args_0>)
{
  CReadOnlyRandomAccessStream *v4; // rax
  int CanCastTo; // edi
  CReadOnlyRandomAccessStream *v6; // rax
  Windows::Storage::Streams::IRandomAccessStream *v7; // rdx
  CReadOnlyRandomAccessStream *ptr; // rbx
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx
  bool *v11; // r9
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x68uLL, &std::nothrow);
  if ( v4 )
  {
    CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach(&object, v6);
    v7 = *<args_0>;
    ptr = object.ptr_;
    CanCastTo = CReadOnlyRandomAccessStream::RuntimeClassInitialize(object.ptr_, v7);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *result = ptr;
        ptr->AddRef(ptr);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::Streams::IRandomAccessStream,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
                      ptr,
                      v10,
                      (void **)result,
                      v11);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
