/*
 * XREFs of ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1800E78DC
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800E7510 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegGetContentDeliveryManagerDWORDWithDefault(const unsigned __int16 *a1)
{
  LSTATUS ValueW; // eax
  unsigned int v2; // ecx
  const unsigned __int16 *v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = a1;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             L"SoftLandingEnabled",
             0x18u,
             0LL,
             &v4,
             &v5);
  v2 = 1;
  if ( !ValueW )
    return (unsigned int)v4;
  return v2;
}
