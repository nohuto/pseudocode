/*
 * XREFs of ?GetProvider@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18034BA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetProvider(
        CFileOpenPickerActivatedEventArgs *this,
        IUnknown **provider)
{
  IUnknown **v2; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *provider = 0LL;
  v2 = (IUnknown **)&this->gap50;
  if ( *(_QWORD *)&this->gap50 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&this->gap50);
    *provider = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBBu,
      "shell\\twinui\\picker\\apptoapp\\filepickerbasket.h",
      -2147023728);
    return 2147943568LL;
  }
}
