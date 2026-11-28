/*
 * XREFs of ??1CAppsFolderVerbExecute@@MEAA@XZ @ 0x1803EB9F8
 * Callers:
 *     ??_ECAppsFolderVerbExecute@@MEAAPEAXI@Z @ 0x1803EBA40 (--_ECAppsFolderVerbExecute@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CAppsFolderVerbExecute::~CAppsFolderVerbExecute(CAppsFolderVerbExecute *this)
{
  *(_QWORD *)this = &CAppsFolderVerbExecute::`vftable';
  *((_QWORD *)this + 1) = &CAppsFolderVerbExecute::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 2) = &CAppsFolderVerbExecute::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>,1,0>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
}
