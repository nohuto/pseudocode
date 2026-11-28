/*
 * XREFs of ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXXZ @ 0x180413E00
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180410260 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceHelpers::ModalWindowHelper::StopModal(HWND *this)
{
  if ( *((_BYTE *)this + 24) )
  {
    EnableWindow(this[2], 1);
  }
  else if ( GetForegroundWindow() == this[1] )
  {
    SetForegroundWindow(this[2]);
  }
  RemovePropW(this[2], L"ModalExperienceWindowProp");
  if ( *this )
  {
    (*(void (__fastcall **)(HWND))(*(_QWORD *)*this + 24LL))(*this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  }
  this[1] = 0LL;
  this[2] = 0LL;
}
