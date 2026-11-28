/*
 * XREFs of ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1802F0A48
 * Callers:
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802F0368 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCFileActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_0f019ea8ed54d5abedb416214c35a9fa_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_0f019ea8ed54d5abedb416214c35a9fa_@@@Z @ 0x1802EDB4C (--$_MakeAndInitializeOnSTAThread@VCFileActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 */

__int64 __fastcall _CreateActivatedEventArgs(
        HSTRING string,
        struct IShellItemArray *a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs **a3)
{
  int v5; // edx
  APTTYPE v6; // ecx
  int v7; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  SizeConversionViewInfo *v10; // [rsp+50h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v7 = CMarshaledInterface::Marshal(
         (__int64 *)&v10,
         (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         (__int64)a2,
         1);
  if ( v7 >= 0 )
  {
    if ( string )
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    else
      StringRawBuffer = 0LL;
    v9[0] = &v10;
    v9[1] = &StringRawBuffer;
    v7 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CFileActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_0f019ea8ed54d5abedb416214c35a9fa_>(
           v6,
           v5,
           (void **)a3,
           (__int64)v9);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v10);
  return (unsigned int)v7;
}
