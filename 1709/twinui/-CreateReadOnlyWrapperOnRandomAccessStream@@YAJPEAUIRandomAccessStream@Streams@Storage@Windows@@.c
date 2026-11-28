/*
 * XREFs of ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x1804A2F04
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804A2E9C (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIWeakReferenceSource@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804A1CD0 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIRandomA.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804A1E5C (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x1804A32B8 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CreateReadOnlyWrapperOnRandomAccessStream(
        Windows::Storage::Streams::IRandomAccessStream *pSourceStream,
        Windows::Storage::Streams::IRandomAccessStream **ppReadOnlyStream)
{
  int CanCastTo; // ebx
  const _GUID *v4; // rcx
  const _GUID *v5; // rcx
  bool *v6; // r9
  CReadOnlyRandomAccessStream *ptr; // rcx
  Windows::Storage::Streams::IRandomAccessStream *v9; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream> spReadOnlyStream; // [rsp+38h] [rbp+10h] BYREF

  v9 = pSourceStream;
  *ppReadOnlyStream = 0LL;
  spReadOnlyStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&spReadOnlyStream);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
                &spReadOnlyStream.ptr_,
                &v9);
  if ( CanCastTo >= 0 )
  {
    *ppReadOnlyStream = 0LL;
    if ( InlineIsEqualGUID(&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      ptr = spReadOnlyStream.ptr_;
      *ppReadOnlyStream = spReadOnlyStream.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::Streams::IRandomAccessStream,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
                    spReadOnlyStream.ptr_,
                    v5,
                    (void **)ppReadOnlyStream,
                    v6);
      if ( CanCastTo >= 0 )
        (*ppReadOnlyStream)->AddRef(*ppReadOnlyStream);
    }
  }
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&spReadOnlyStream);
  return (unsigned int)CanCastTo;
}
