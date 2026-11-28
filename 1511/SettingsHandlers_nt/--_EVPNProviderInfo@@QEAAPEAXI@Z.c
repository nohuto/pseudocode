/*
 * XREFs of ??_EVPNProviderInfo@@QEAAPEAXI@Z @ 0x180066124
 * Callers:
 *     ?Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180067710 (-Invoke@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_GetProviderList@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800686B0 (-_GetProviderList@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@.c)
 *     ?_OnCancelled@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180068E10 (-_OnCancelled@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180012E9C (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 */

char *__fastcall VPNProviderInfo::`vector deleting destructor'(VPNProviderInfo *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `eh vector destructor iterator'(
    (char *)this,
    48LL,
    *((_DWORD *)this - 2),
    (void (__fastcall *)(char *))VPNProviderInfo::~VPNProviderInfo);
  operator delete[](v1);
  return v1;
}
