/*
 * XREFs of ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x180579890
 * Callers:
 *     CreatePushNotificationsHelpers @ 0x180579930 (CreatePushNotificationsHelpers.c)
 *     RegisterAppForPushNotificationsWithFallback @ 0x1805799FC (RegisterAppForPushNotificationsWithFallback.c)
 *     RegisterSecondaryTileForPushNotifications @ 0x180579AD0 (RegisterSecondaryTileForPushNotifications.c)
 *     UnregisterAppForPushNotifications @ 0x180579BF4 (UnregisterAppForPushNotifications.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetWpnPlatform(struct IWpnPlatform **a1)
{
  HRESULT Instance; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, struct IWpnPlatform **))(**(_QWORD **)SecuritySet
                                                                                         + 24LL))(
                 *(_QWORD *)SecuritySet,
                 &IID_IWpnPlatform,
                 &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
                 a1);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
