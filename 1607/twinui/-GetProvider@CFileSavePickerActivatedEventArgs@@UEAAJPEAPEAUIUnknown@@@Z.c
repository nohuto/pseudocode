/*
 * XREFs of ?GetProvider@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180465960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetProvider(
        CFileSavePickerActivatedEventArgs *this,
        struct IUnknown **a2)
{
  struct IUnknown **v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (struct IUnknown **)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)this + 8);
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (__int64)"shell\\twinui\\picker\\apptoapp\\filesavepickerui.h",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
