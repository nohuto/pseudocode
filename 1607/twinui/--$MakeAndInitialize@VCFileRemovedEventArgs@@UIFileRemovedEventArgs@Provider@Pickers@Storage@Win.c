/*
 * XREFs of ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Z @ 0x18045FA68
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UEAAJPEBG@Z @ 0x180468980 (-OnItemDeselected@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DABE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@?$ComPtr@VCFileRemovedEventArgs@@@WRL@Microsoft@@QEBAJPEAPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x18045F264 (--$CopyTo@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@-$ComPtr@VCFileRemovedEventA.c)
 *     ??0CFileRemovedEventArgs@@QEAA@XZ @ 0x180460DD8 (--0CFileRemovedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileRemovedEventArgs,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // edi
  CFileRemovedEventArgs *v7; // rax
  volatile int *v8; // rdx
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v11; // [rsp+50h] [rbp+18h] BYREF
  CFileRemovedEventArgs *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v7 = CFileRemovedEventArgs::CFileRemovedEventArgs((CFileRemovedEventArgs *)v5);
    v10 = 0LL;
    v4 = (__int64)v7;
    v12 = v7;
    v11 = *a2;
    v6 = Windows::Internal::String::Initialize<unsigned short const *>((CFileRemovedEventArgs *)((char *)v7 + 32), &v11);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::ComPtr<CFileRemovedEventArgs>::CopyTo<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>(
             (__int64)&v12,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v4,
      v8);
  return (unsigned int)v6;
}
