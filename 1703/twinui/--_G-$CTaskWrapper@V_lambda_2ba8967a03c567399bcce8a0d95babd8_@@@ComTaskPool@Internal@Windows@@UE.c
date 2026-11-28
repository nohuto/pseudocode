/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_2ba8967a03c567399bcce8a0d95babd8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804D3380
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18038D33C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2ba8967a03c567399bcce8a0d95babd8_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > *this,
        _BOOL8 a2)
{
  bool v3; // di
  _BOOL8 v4; // rdx

  v3 = a2;
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    &this->_lambda.callback,
    a2);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    &this->_lambda.callback,
    v4);
  this->refcount_ = -1073741823;
  if ( v3 )
    operator delete(this);
  return this;
}
