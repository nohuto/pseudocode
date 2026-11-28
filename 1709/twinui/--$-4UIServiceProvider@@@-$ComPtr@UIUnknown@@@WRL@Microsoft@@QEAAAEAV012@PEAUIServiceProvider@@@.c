/*
 * XREFs of ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180258B8C
 * Callers:
 *     ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z @ 0x18025BB40 (-RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x18025BBA0 (-RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IUnknown> *__fastcall Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>(
        Microsoft::WRL::ComPtr<IUnknown> *this,
        IServiceProvider *other)
{
  Microsoft::WRL::ComPtr<IUnknown> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = other;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v5);
  v5.ptr_ = this->ptr_;
  this->ptr_ = other;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  return this;
}
