/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_ @ 0x1802E92C8
 * Callers:
 *     Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___ @ 0x1802E8EEC (Microsoft--WRL--Callback_Windows--UI--Popups--IUICommandInvokedHandler__lambda_15226909e3727a721.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_(
        __int64 a1,
        _QWORD *a2)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (_QWORD *)(a1 + 16) != a2 )
  {
    *(_QWORD *)(a1 + 16) = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)a1 = &off_180510CD8;
  return a1;
}
