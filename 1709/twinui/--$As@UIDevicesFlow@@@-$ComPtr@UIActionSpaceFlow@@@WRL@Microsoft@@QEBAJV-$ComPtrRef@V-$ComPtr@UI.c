/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DEF58
 * Callers:
 *     _lambda_6a1c17c18affcaf9d9b2e947446feea6_::operator() @ 0x1801DFCB0 (_lambda_6a1c17c18affcaf9d9b2e947446feea6_--operator().c)
 *     _lambda_9755e41fc726772f38ef1e621d0fdc68_::operator() @ 0x1801DFFC4 (_lambda_9755e41fc726772f38ef1e621d0fdc68_--operator().c)
 *     _lambda_da15e453ee27d4f22355dce8b1bdd418_::operator() @ 0x18026F560 (_lambda_da15e453ee27d4f22355dce8b1bdd418_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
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
