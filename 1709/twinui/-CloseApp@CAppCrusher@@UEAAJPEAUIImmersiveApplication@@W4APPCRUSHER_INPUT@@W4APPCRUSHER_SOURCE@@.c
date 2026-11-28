/*
 * XREFs of ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013250
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013B00 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppCrusher::CloseApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        APPCRUSHER_INPUT acInput,
        APPCRUSHER_SOURCE acSource,
        APPCRUSHER_CLOSE_OPTIONS acCloseOptions)
{
  CAppCrusher *v5; // r10
  HRESULT (__fastcall *v6)(CAppCrusher *, IImmersiveApplication *, ITemporaryAppVisualArray *, IClosePopupCallback *, IUnknown *, APPCRUSHER_INPUT, APPCRUSHER_SOURCE, APPCRUSHER_CLOSE_OPTIONS); // rax

  v5 = (CAppCrusher *)&this->gap8;
  v6 = *(HRESULT (__fastcall **)(CAppCrusher *, IImmersiveApplication *, ITemporaryAppVisualArray *, IClosePopupCallback *, IUnknown *, APPCRUSHER_INPUT, APPCRUSHER_SOURCE, APPCRUSHER_CLOSE_OPTIONS))(*(_QWORD *)&this->gap8 + 24LL);
  if ( v6 == CAppCrusher::CloseApp )
    return CAppCrusher::CloseApp(v5, pImmApp, 0LL, 0LL, 0LL, acInput, acSource, acCloseOptions);
  else
    return v6(v5, pImmApp, 0LL, 0LL, 0LL, acInput, acSource, acCloseOptions);
}
