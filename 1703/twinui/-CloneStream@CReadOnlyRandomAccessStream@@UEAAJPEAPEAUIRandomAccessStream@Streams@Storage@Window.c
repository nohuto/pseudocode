/*
 * XREFs of ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804DF060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x1804DE300 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::CloneStream(
        CReadOnlyRandomAccessStream *this,
        Windows::Storage::Streams::IRandomAccessStream **ppRandomAccessStream)
{
  IAgileReference *ptr; // rbx
  int v4; // ebx
  Windows::Storage::Streams::IRandomAccessStream *v5; // rbx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spReadOnlyStreamClone; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spStreamClone; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spSrcStream; // [rsp+50h] [rbp+30h] BYREF
  Windows::Storage::Streams::IRandomAccessStream *arg1; // [rsp+58h] [rbp+38h] BYREF

  *ppRandomAccessStream = 0LL;
  ptr = this->_spAgileReferenceToRandomAccessStream.ptr_;
  spSrcStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSrcStream);
  v4 = ptr->Resolve(ptr, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, (void **)&spSrcStream.ptr_);
  if ( v4 >= 0 )
  {
    spStreamClone.ptr_ = 0LL;
    v5 = spSrcStream.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamClone);
    v4 = v5->CloneStream(v5, &spStreamClone.ptr_);
    if ( v4 >= 0 )
    {
      spReadOnlyStreamClone.ptr_ = 0LL;
      arg1 = spStreamClone.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReadOnlyStreamClone);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
             &spReadOnlyStreamClone.ptr_,
             &arg1);
      if ( v4 >= 0 )
        v4 = spReadOnlyStreamClone.ptr_->QueryInterface(
               spReadOnlyStreamClone.ptr_,
               &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
               (void **)ppRandomAccessStream);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReadOnlyStreamClone);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamClone);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSrcStream);
  return (unsigned int)v4;
}
