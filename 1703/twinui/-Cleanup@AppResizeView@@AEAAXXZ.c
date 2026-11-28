/*
 * XREFs of ?Cleanup@AppResizeView@@AEAAXXZ @ 0x18046BB1C
 * Callers:
 *     ?CancelResize@AppResizeView@@AEAAXXZ @ 0x18046BAE0 (-CancelResize@AppResizeView@@AEAAXXZ.c)
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046BB68 (-CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AppResizeView::Cleanup(AppResizeView *this, _BOOL8 a2)
{
  IAppResizeData *ptr; // rcx
  IAppResizeAcc *v4; // rcx

  ptr = this->m_appResizeData.ptr_;
  if ( ptr )
  {
    IUnknown_SetSite(ptr, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_appResizeData);
  }
  v4 = this->m_appResizeAcc.ptr_;
  if ( v4 )
  {
    LOBYTE(a2) = 1;
    v4->EndDrag(v4, a2);
  }
}
