/*
 * XREFs of ?GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIPinEnrollmentSingletonProxy@@@Z @ 0x1801F1DF4
 * Callers:
 *     ??0CPinList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE98C (--0CPinList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208190 (-GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A2C0 (-Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetPinEnrollmentSingletonInstance(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct IPinEnrollmentSingletonProxy **a2)
{
  struct IPinEnrollmentSingletonProxy *v2; // rcx

  v2 = (struct IPinEnrollmentSingletonProxy *)ppv;
  if ( ppv
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv),
        CoCreateInstance(&CLSID_PinEnrollmentSingletonProxy, 0LL, 1u, &GUID_ac75ea5b_8661_47b9_8966_90d05e8c5dfb, &ppv),
        (v2 = (struct IPinEnrollmentSingletonProxy *)ppv) != 0LL) )
  {
    (*(void (__fastcall **)(struct IPinEnrollmentSingletonProxy *))(*(_QWORD *)v2 + 8LL))(v2);
    v2 = (struct IPinEnrollmentSingletonProxy *)ppv;
  }
  *a2 = v2;
  return 0LL;
}
