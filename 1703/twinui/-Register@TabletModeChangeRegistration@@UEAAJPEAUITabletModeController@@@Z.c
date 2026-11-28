/*
 * XREFs of ?Register@TabletModeChangeRegistration@@UEAAJPEAUITabletModeController@@@Z @ 0x180319B40
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeChangeRegistration::Register(
        TabletModeChangeRegistration *this,
        ITabletModeController *pSource)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = pSource->RegisterForTabletModeChanges(pSource, this, &this->_dwCookie);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spSource,
      (IAppLayoutItem *)pSource);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA1u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      v4);
    return v5;
  }
}
