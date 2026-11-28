/*
 * XREFs of ??1?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A148
 * Callers:
 *     _Microsoft::WRL::Details::AgileInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64__2_::Invoke_::_1_::dtor$0 @ 0x18013CE07 (_Microsoft--WRL--Details--AgileInvokeHelper_Windows--Foundation--IEventHandler_IInspectable_____.c)
 *     __lambda_8b11543cf8e0c678a2792b77f60ffa09_::operator()_::_1_::dtor$1 @ 0x1801413B8 (__lambda_8b11543cf8e0c678a2792b77f60ffa09_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *>>::~ComPtr<Windows::Foundation::IEventHandler<IInspectable *>>(
        Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *>>::InternalRelease(this);
}
