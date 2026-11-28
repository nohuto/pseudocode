/*
 * XREFs of ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1948
 * Callers:
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12A4 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE@@@Z @ 0x1800A1CE4 (-_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE.c)
 *     ?_SetMbnPinMaxAndMinLength@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A21E0 (-_SetMbnPinMaxAndMinLength@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A603C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A8318 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  int WcmProperties; // ebx
  struct IMbnInterface *v3; // rcx
  enum MBN_PIN_STATE v4; // esi
  __int64 v5; // rbx
  struct IMbnInterface *v7; // [rsp+28h] [rbp-E0h] BYREF
  MBN_PIN_MODE v8[2]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  GUID rguid; // [rsp+48h] [rbp-C0h] BYREF

  v9[1] = -2LL;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 37),
                    3LL,
                    &rguid);
  if ( WcmProperties < 0 )
    return (unsigned int)WcmProperties;
  v7 = 0LL;
  WcmProperties = GetMbnInterface(&rguid, &v7);
  if ( WcmProperties >= 0 )
  {
    v3 = v7;
    if ( !v7 )
      goto LABEL_18;
    v4 = MBN_PIN_STATE_NONE;
    v9[0] = 0LL;
    WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, MBN_PIN_MODE *))v7->lpVtbl->GetReadyState)(v7, v8);
    if ( v8[0] == (MBN_PIN_MODE_ENABLED|MBN_PIN_MODE_DISABLED|0x4) )
    {
      v4 = MBN_PIN_STATE_UNBLOCK;
    }
    else if ( v8[0] == MBN_PIN_MODE_ENABLED || v8[0] == 6 )
    {
      v4 = MBN_PIN_STATE_ENTER;
    }
    if ( WcmProperties >= 0 )
    {
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, GUID *, _QWORD *))v7->lpVtbl->QueryInterface)(
                        v7,
                        &GUID_dcbbbab6_2005_4bbb_aaee_338e368af6fa,
                        v9);
      if ( WcmProperties >= 0 )
      {
        v5 = v9[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
        WcmProperties = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v5 + 32LL))(
                          v5,
                          2LL,
                          (char *)this + 304);
        if ( WcmProperties < 0 )
        {
          *((_BYTE *)this + 320) = 0;
        }
        else
        {
          WcmProperties = (*(__int64 (__fastcall **)(_QWORD, MBN_PIN_MODE *))(**((_QWORD **)this + 38) + 56LL))(
                            *((_QWORD *)this + 38),
                            &v8[1]);
          if ( WcmProperties >= 0 )
          {
            SystemSettings::DataModel::CMbnPinSetting::_ResetButtonState(this, v4, v8[1]);
            SystemSettings::DataModel::CMbnPinSetting::_SetMbnPinMaxAndMinLength(this);
          }
        }
      }
    }
    if ( v9[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
  }
  v3 = v7;
LABEL_18:
  if ( v3 )
    ((void (__fastcall *)(struct IMbnInterface *))v3->lpVtbl->Release)(v3);
  return (unsigned int)WcmProperties;
}
