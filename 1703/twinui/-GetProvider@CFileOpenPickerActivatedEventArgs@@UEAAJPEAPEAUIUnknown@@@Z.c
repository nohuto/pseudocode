/*
 * XREFs of ?GetProvider@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180380700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetProvider(
        CFileOpenPickerActivatedEventArgs *this,
        IMarshal **provider)
{
  Microsoft::WRL::ComPtr<IMarshal> *p_marshaller; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *provider = 0LL;
  p_marshaller = &this->marshaller_;
  if ( this->marshaller_.ptr_ )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&this->marshaller_);
    *provider = p_marshaller->ptr_;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAFu,
      "shell\\twinui\\picker\\apptoapp\\filepickerbasket.h",
      -2147023728);
    return 2147943568LL;
  }
}
