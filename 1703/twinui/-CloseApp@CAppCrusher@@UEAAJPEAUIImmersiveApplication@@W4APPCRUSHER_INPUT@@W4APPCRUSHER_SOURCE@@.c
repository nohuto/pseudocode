/*
 * XREFs of ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022590
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022DE0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppCrusher::CloseApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        APPCRUSHER_INPUT acInput,
        APPCRUSHER_SOURCE acSource,
        APPCRUSHER_CLOSE_OPTIONS acCloseOptions)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // r10
  IUnknown_vtbl *v6; // rax

  p_spunkSite = &this->_spunkSite;
  v6 = this->_spunkSite.ptr_[3].__vftable;
  if ( v6 == (IUnknown_vtbl *)CAppCrusher::CloseApp )
    return CAppCrusher::CloseApp((CAppCrusher *)p_spunkSite, pImmApp, 0LL, 0LL, 0LL, acInput, acSource, acCloseOptions);
  else
    return ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IUnknown> *, IImmersiveApplication *, _QWORD, _QWORD, _QWORD, APPCRUSHER_INPUT, APPCRUSHER_SOURCE, APPCRUSHER_CLOSE_OPTIONS))v6)(
             p_spunkSite,
             pImmApp,
             0LL,
             0LL,
             0LL,
             acInput,
             acSource,
             acCloseOptions);
}
