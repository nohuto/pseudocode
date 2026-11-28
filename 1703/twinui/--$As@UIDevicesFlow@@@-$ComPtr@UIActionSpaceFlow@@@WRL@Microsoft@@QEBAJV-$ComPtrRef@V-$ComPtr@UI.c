/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801FD630
 * Callers:
 *     _lambda_3415dc4e3a0934967d214041a9a66155_::operator() @ 0x1801FE064 (_lambda_3415dc4e3a0934967d214041a9a66155_--operator().c)
 *     _lambda_cc8777c6b8ebcd427aa067f10b9cb2e4_::operator() @ 0x1801FE75C (_lambda_cc8777c6b8ebcd427aa067f10b9cb2e4_--operator().c)
 *     _lambda_5ac42e17d14b71c9988b89e0b4b2a3d4_::operator() @ 0x180289CE0 (_lambda_5ac42e17d14b71c9988b89e0b4b2a3d4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(
        Microsoft::WRL::ComPtr<IActionSpaceFlow> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlow> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(IActionSpaceFlow *, GUID *, Microsoft::WRL::ComPtr<IDevicesFlow> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
           p.ptr_);
}
