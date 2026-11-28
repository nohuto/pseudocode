/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c9ce3e2dcc121b987b961aed7528f38a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F0110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_c9ce3e2dcc121b987b961aed7528f38a_::__lambda_c9ce3e2dcc121b987b961aed7528f38a_ @ 0x1801ED954 (_lambda_c9ce3e2dcc121b987b961aed7528f38a_--__lambda_c9ce3e2dcc121b987b961aed7528f38a_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9ce3e2dcc121b987b961aed7528f38a> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c9ce3e2dcc121b987b961aed7528f38a_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9ce3e2dcc121b987b961aed7528f38a> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_c9ce3e2dcc121b987b961aed7528f38a_::__lambda_c9ce3e2dcc121b987b961aed7528f38a_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
