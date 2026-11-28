/*
 * XREFs of CoCreateInstanceAsSystem @ 0x1804F6D44
 * Callers:
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1804D1274 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     CoCreateCOMTaskServerObject @ 0x1804F6C64 (CoCreateCOMTaskServerObject.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(const _GUID *ppv, const _GUID *clsid, void **riid)
{
  const wchar_t *v4; // rdx
  const _GUID *v5; // rcx
  const wchar_t *v6; // r8
  unsigned int v7; // r9d
  int COMTaskServerObject; // ebx
  const _GUID *v10; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::ComPtr<ICreateObject> spco; // [rsp+48h] [rbp+10h] BYREF

  *riid = 0LL;
  spco.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spco);
  COMTaskServerObject = CoCreateCOMTaskServerObject(v5, v4, v6, v7, v10, (void **)&spco.ptr_);
  if ( COMTaskServerObject >= 0 )
    COMTaskServerObject = spco.ptr_->CreateObject(
                            spco.ptr_,
                            &CLSID_ImageSanitizationBroker,
                            0LL,
                            &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
                            riid);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spco);
  return (unsigned int)COMTaskServerObject;
}
