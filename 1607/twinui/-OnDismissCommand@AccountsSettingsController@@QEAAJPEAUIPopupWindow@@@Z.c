/*
 * XREFs of ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1804CDA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1804CDF1C (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::OnDismissCommand(
        AccountsSettingsController *this,
        struct IPopupWindow *a2)
{
  __int64 v3; // rcx

  *((_BYTE *)this + 155) = 1;
  AccountsSettingsController::_CleanUp(this);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 168LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 296LL))(*((_QWORD *)this + 7));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  }
  return 0LL;
}
