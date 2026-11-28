/*
 * XREFs of ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Z @ 0x180346528
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UEAAJPEBG@Z @ 0x18034E9A0 (-OnItemDeselected@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180345C14 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEven.c)
 *     ??0CFileRemovedEventArgs@@QEAA@XZ @ 0x18034751C (--0CFileRemovedEventArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C5D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITar_ea_18035C5D0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileRemovedEventArgs,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs,unsigned short const * &>(
        Windows::Storage::Pickers::Provider::IFileRemovedEventArgs **result,
        const wchar_t **<args_0>)
{
  CFileRemovedEventArgs *v4; // rax
  int v5; // ebx
  Windows::Internal::String *v6; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs> *v7; // rdi

  *result = 0LL;
  v4 = (CFileRemovedEventArgs *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    CFileRemovedEventArgs::CFileRemovedEventArgs(v4);
    v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs> *)v6;
    if ( *<args_0> )
      v5 = Windows::Internal::String::_InitializeHelper(v6 + 4, *<args_0>);
    else
      v5 = -2147467261;
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>>(
             v7,
             &GUID_13043da7_7fca_4c2b_9eca_6890f9f00185,
             (void **)result);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestedEventArgs> *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
