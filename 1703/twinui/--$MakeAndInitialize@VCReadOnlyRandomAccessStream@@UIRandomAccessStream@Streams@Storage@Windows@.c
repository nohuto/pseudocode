/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x1804DE300
 * Callers:
 *     ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804DF060 (-CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U?$InterfaceList@UIInputStream@Streams@Storage@Windows@@U?$InterfaceList@UIOutputStream@Streams@Storage@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U?$InterfaceList@UIInputStream@Streams@Storage@Windows@@U?$InterfaceList@UIOutputStream@Streams@Storage@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1804DE218 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U-$Inter.c)
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x1804DE8DC (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z @ 0x1804DEFC8 (-Attach@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStr.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x1804DF6DC (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804E0078 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storag.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
        Windows::Storage::Streams::IRandomAccessStream **ppvObject,
        Windows::Storage::Streams::IRandomAccessStream **arg1)
{
  CReadOnlyRandomAccessStream *v4; // rax
  int v5; // ebx
  CReadOnlyRandomAccessStream *v6; // rax
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x58uLL, &std::nothrow);
  if ( v4 )
  {
    CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach(&object, v6);
    v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(object.ptr_, *arg1);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
             object.ptr_,
             &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
             (void **)ppvObject);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&object);
  return (unsigned int)v5;
}
