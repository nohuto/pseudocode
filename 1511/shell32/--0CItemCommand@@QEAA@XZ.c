/*
 * XREFs of ??0CItemCommand@@QEAA@XZ @ 0x180492A78
 * Callers:
 *     ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x180492034 (--$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellIt.c)
 * Callees:
 *     ??0CItemCommandBase@@QEAA@XZ @ 0x180492B14 (--0CItemCommandBase@@QEAA@XZ.c)
 */

CItemCommand *__fastcall CItemCommand::CItemCommand(CItemCommand *this)
{
  CItemCommand *result; // rax

  CItemCommandBase::CItemCommandBase(this);
  *(_QWORD *)this = &CItemCommand::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CItemCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IItemCommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Input::ICommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>>>>>>>,1,1>'};
  *((_QWORD *)this + 3) = &CItemCommandBase::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 4) = &CItemCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IItemCommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Input::ICommand,Microsoft::WRL::Details::InterfaceList<Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *((_QWORD *)this + 5) = &CItemCommand::`vftable'{for `Windows::UI::Xaml::Input::ICommand'};
  *((_QWORD *)this + 6) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomPropertyProvider,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 7) = &CItemCommand::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_QWORD *)this + 8) = &CItemCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::InterfaceList<ICommandInvokeContext,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 9) = &CItemCommandBase::`vftable'{for `ICommandInvokeContext'};
  *((_QWORD *)this + 10) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ICurrentItem,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return result;
}
