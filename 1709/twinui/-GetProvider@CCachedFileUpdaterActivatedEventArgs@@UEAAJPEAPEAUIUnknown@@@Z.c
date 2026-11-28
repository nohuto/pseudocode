/*
 * XREFs of ?GetProvider@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18034B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::GetProvider(
        CCachedFileUpdaterActivatedEventArgs *this,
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
      0xD7u,
      "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.h",
      -2147023728);
    return 2147943568LL;
  }
}
