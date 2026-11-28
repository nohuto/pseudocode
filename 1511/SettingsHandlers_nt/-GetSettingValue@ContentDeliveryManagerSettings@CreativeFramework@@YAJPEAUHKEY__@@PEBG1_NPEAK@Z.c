/*
 * XREFs of ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z @ 0x1800E7438
 * Callers:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800E7740 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x180162FCC (-GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800E7B20 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        _DWORD *a5)
{
  _DWORD *v5; // rdi
  LSTATUS ValueW; // eax
  unsigned int v9; // ebx
  const WCHAR *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v13; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  v13 = 4;
  *a5 = 0;
  ValueW = RegGetValueW((HKEY)this, a2, a3, 0x10u, 0LL, &a5, &v13);
  v9 = ValueW;
  if ( ValueW > 0 )
    v9 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v9 & 0x80000000) == 0 )
  {
    *v5 = (_DWORD)a5;
    return 0LL;
  }
  if ( v9 == -2147024894 )
    return 0LL;
  v10 = &pszDefault;
  if ( a3 )
    v10 = a3;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x31,
    (unsigned int)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
    (const char *)v9,
    (int)"RegKey: %ws %ws",
    (const char *)a2,
    v10);
  return v9;
}
