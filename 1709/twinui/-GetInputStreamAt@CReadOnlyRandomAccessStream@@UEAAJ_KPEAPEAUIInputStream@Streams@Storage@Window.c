/*
 * XREFs of ?GetInputStreamAt@CReadOnlyRandomAccessStream@@UEAAJ_KPEAPEAUIInputStream@Streams@Storage@Windows@@@Z @ 0x1804A3050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::GetInputStreamAt(
        CReadOnlyRandomAccessStream *this,
        unsigned __int64 ullPosition,
        Windows::Storage::Streams::IInputStream **ppInputStream)
{
  IAgileReference *ptr; // rbx
  int v6; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spSrcStream; // [rsp+30h] [rbp+8h] BYREF

  *ppInputStream = 0LL;
  ptr = this->_spAgileReferenceToRandomAccessStream.ptr_;
  spSrcStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSrcStream);
  v6 = ptr->Resolve(ptr, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, (void **)&spSrcStream.ptr_);
  if ( v6 >= 0 )
    v6 = spSrcStream.ptr_->GetInputStreamAt(spSrcStream.ptr_, ullPosition, ppInputStream);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSrcStream);
  return (unsigned int)v6;
}
