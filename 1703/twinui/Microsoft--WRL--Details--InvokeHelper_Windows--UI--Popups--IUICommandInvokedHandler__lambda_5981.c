/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_ @ 0x1801A5D00
 * Callers:
 *     Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db___ @ 0x1801A5BC0 (Microsoft--WRL--Callback_Windows--UI--Popups--IUICommandInvokedHandler__lambda_5981e2d86cb84f999.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x1801A5E80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Wi.c)
 */

void __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *callback,
        CExtensionListContextMenu::_AddHideUnhideVerb::__l20::<lambda_5981e2d86cb84f9997d9dbb89a89c3db> *a2)
{
  CExtensionListContextMenu **p_ptr; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(callback);
  callback[1].__vftable = 0LL;
  if ( &callback[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)a2 )
  {
    callback[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)a2->speli.ptr_;
    a2->speli.ptr_ = 0LL;
  }
  p_ptr = &a2->spThis.ptr_;
  *(_QWORD *)&callback[1].gap8 = 0LL;
  if ( &callback[1].gap8 != (_BYTE *)p_ptr )
  {
    *(_QWORD *)&callback[1].gap8 = *p_ptr;
    *p_ptr = 0LL;
  }
  callback->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_::_vftable_;
}
