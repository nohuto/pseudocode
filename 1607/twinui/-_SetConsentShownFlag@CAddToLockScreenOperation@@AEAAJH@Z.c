/*
 * XREFs of ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x180407C40
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180407120 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1804075D4 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_SetConsentShownFlag(CAddToLockScreenOperation *this, int a2)
{
  HRESULT v4; // ebx
  int ppv; // [rsp+20h] [rbp-28h]
  LPVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v4 = CoCreateInstance(&CLSID_ApplicationTileInformation, 0LL, 1u, &GUID_9d5d5448_27d3_4e2f_b0d2_9c5c1718b0d5, &v7);
  if ( v4 >= 0 )
  {
    ppv = a2 != 0 ? 512 : 16;
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)v7 + 40LL))(
           v7,
           *((_QWORD *)this + 3),
           0LL,
           0LL,
           ppv,
           ppv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 120LL))(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
