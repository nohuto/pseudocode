/*
 * XREFs of ??1GitPtr@Internal@Windows@@UEAA@XZ @ 0x1801EDEE0
 * Callers:
 *     _Windows::Internal::Details::GitInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64__Windows::Internal::GitPtr_2_::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180360420 (_Windows--Internal--Details--GitInvokeHelper_Windows--Foundation--ITypedEventHandle_ea_180360420.c)
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1801F6578 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::GitPtr::~GitPtr(Windows::Internal::GitPtr *this)
{
  bool v1; // zf

  v1 = this->_cookie == 0;
  this->__vftable = (Windows::Internal::GitPtr_vtbl *)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( !v1 )
    Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(this);
}
