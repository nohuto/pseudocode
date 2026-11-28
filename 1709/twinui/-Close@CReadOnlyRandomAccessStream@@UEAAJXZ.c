/*
 * XREFs of ?Close@CReadOnlyRandomAccessStream@@UEAAJXZ @ 0x1804A2C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::Close(CReadOnlyRandomAccessStream *this)
{
  __int64 v1; // rbx
  int v2; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::IClosable> spClosable; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)&this->gap18;
  spClosable.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spClosable);
  v2 = (*(__int64 (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::IClosable> *))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
         &spClosable);
  if ( v2 >= 0 )
    v2 = spClosable.ptr_->Close(spClosable.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spClosable);
  return (unsigned int)v2;
}
