/*
 * XREFs of ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x1803A4800
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1803ADD30 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::_RegisterForPLMNotifications(CPickerController *this)
{
  IApplicationStateChangeOutOfProcNotificationService *ptr; // r10
  __int64 result; // rax
  wchar_t *pszStringData; // rdx
  IPackageDebugSettings *v4; // r10
  wchar_t *v5; // rdx

  ptr = this->_spAppStateChangeOutOfProcNotificationService.ptr_;
  result = 0LL;
  if ( *(_OWORD *)&this->_spPkgDebugSettings.ptr_ != 0LL )
  {
    if ( this->_dwPlmNotificationCookie )
      return result;
    if ( ptr )
    {
      pszStringData = this->_spszAppId._pszStringData;
      if ( pszStringData )
        return ((__int64 (__fastcall *)(IApplicationStateChangeOutOfProcNotificationService *, wchar_t *, __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationStateChangeHandler,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > > >,1,0> *, unsigned int *))ptr->RegisterForApplicationStateChangesOutOfProc)(
                 ptr,
                 pszStringData,
                 3LL,
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationStateChangeHandler,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > > >,1,0>,
                 &this->_dwPlmNotificationCookie);
    }
    else
    {
      v4 = this->_spPkgDebugSettings.ptr_;
      if ( !v4 )
        return result;
      v5 = this->_spszPackageFullName._pszStringData;
      if ( v5 )
        return ((__int64 (__fastcall *)(IPackageDebugSettings *, wchar_t *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1> *, unsigned int *))v4->RegisterForPackageStateChanges)(
                 this->_spPkgDebugSettings.ptr_,
                 v5,
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>,
                 &this->_dwPlmNotificationCookie);
    }
  }
  return 2147549183LL;
}
