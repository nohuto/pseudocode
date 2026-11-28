/*
 * XREFs of ?GetProvider@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803806A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::GetProvider(
        CCachedFileUpdaterActivatedEventArgs *this,
        IUnknown **provider)
{
  IUnknown **v2; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *provider = 0LL;
  v2 = (IUnknown **)&this->gap8;
  if ( *(_QWORD *)&this->gap8 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&this->gap8);
    *provider = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCBu,
      "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.h",
      -2147023728);
    return 2147943568LL;
  }
}
