/*
 * XREFs of ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x180012334
 * Callers:
 *     ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x1800283C0 (-GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z.c)
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18053977C (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18054A208 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        _DWORD *a5,
        int a6)
{
  _DWORD *v6; // rdi
  LSTATUS ValueW; // eax
  unsigned int v10; // ebx
  const WCHAR *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v14; // [rsp+68h] [rbp+20h] BYREF

  v6 = a5;
  v14 = 4;
  *a5 = 0;
  ValueW = RegGetValueW(a1, a2, a3, 0x10u, 0LL, &a6, &v14);
  v10 = ValueW;
  if ( ValueW > 0 )
    v10 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v10 & 0x80000000) == 0 )
  {
    *v6 = a6;
    return 0LL;
  }
  if ( v10 == -2147024894 )
    return 0LL;
  v12 = &pszPath;
  if ( a3 )
    v12 = a3;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x48,
    (unsigned int)"internal\\onecoreuapshell\\inc\\contentdeliverymanagersettings.h",
    (const char *)v10,
    (int)"RegKey: %ws %ws",
    (const char *)a2,
    v12);
  return v10;
}
