/*
 * XREFs of ??_E?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_a72709c8d9e32be38d2b06406d43c41a_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18028B230
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a72709c8d9e32be38d2b06406d43c41a_::__lambda_a72709c8d9e32be38d2b06406d43c41a_ @ 0x18028B1F4 (_lambda_a72709c8d9e32be38d2b06406d43c41a_--__lambda_a72709c8d9e32be38d2b06406d43c41a_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_a72709c8d9e32be38d2b06406d43c41a_,1>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_a72709c8d9e32be38d2b06406d43c41a_::__lambda_a72709c8d9e32be38d2b06406d43c41a_((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
