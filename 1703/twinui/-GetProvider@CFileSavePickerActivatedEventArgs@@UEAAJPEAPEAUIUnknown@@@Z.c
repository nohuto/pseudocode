/*
 * XREFs of ?GetProvider@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180380760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetProvider(
        CFileSavePickerActivatedEventArgs *this,
        IUnknown **provider)
{
  Windows::ApplicationModel::Activation::ActivationKind *p_kind; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *provider = 0LL;
  p_kind = &this->_kind;
  if ( *(_QWORD *)&this->_kind )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&this->_kind);
    *provider = *(IUnknown **)p_kind;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA0u,
      "shell\\twinui\\picker\\apptoapp\\filesavepickerui.h",
      -2147023728);
    return 2147943568LL;
  }
}
