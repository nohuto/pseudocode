/*
 * XREFs of ?GetProvider@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1804658A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::GetProvider(
        CCachedFileUpdaterActivatedEventArgs *this,
        struct IUnknown **a2)
{
  struct IUnknown **v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (struct IUnknown **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)this + 6);
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.h",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
