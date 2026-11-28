/*
 * XREFs of ??$AsAgile@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x18025DD4C
 * Callers:
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x18025F10C (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ??$CreateAgileHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAPEAU345@@Z @ 0x1802936F4 (--$CreateAgileHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Micros.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<Windows::Foundation::IEventHandler<IInspectable *>>(
        Windows::Foundation::IEventHandler<IInspectable *> *p,
        Microsoft::WRL::ComPtr<ITaskService> *pAgile)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<ITaskService> v6; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( p )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pAgile);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_c50898f6_c536_5f47_8583_8b2c2438a13b,
                           p,
                           (IAgileReference **)pAgile);
  }
  else
  {
    v6.ptr_ = pAgile->ptr_;
    v7.ptr_ = 0LL;
    pAgile->ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return v2;
}
