/*
 * XREFs of GetLocationMasterSwitch @ 0x18023B91C
 * Callers:
 *     ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E47E4 (-GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18023BD40 (-get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18023BE00 (-get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetLocationMasterSwitch(bool *a1)
{
  HRESULT v2; // ebx
  bool v3; // al
  LPVOID v4; // rcx
  int v6; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = CoCreateInstance(
         &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
         0LL,
         4u,
         &GUID_bb31bcf1_230a_4bea_abef_26a3887f122a,
         &v7);
  v6 = 0;
  v3 = 0;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 104LL))(v7, &v6);
    if ( v6 )
      v3 = 1;
  }
  *a1 = v3;
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v2;
}
