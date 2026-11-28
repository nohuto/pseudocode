/*
 * XREFs of ?PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEvent@@AEBU_WNF_STATE_NAME@@@Z @ 0x180027B28
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z @ 0x180027A38 (-GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z.c)
 *     ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x1800283C0 (-GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z.c)
 *     ?DoesKeyExist@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBGPEA_N@Z @ 0x180028434 (-DoesKeyExist@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall TileDataLayerListener::PublishAppLifecycleWnfStateIfNecessary(
        TileDataLayerListener *this,
        struct IApplicationLifecycleEvent *a2,
        struct _WNF_STATE_NAME *a3)
{
  TileDataLayerListener *v5; // rcx
  int AppPackageFamilyName; // eax
  CreativeFramework::ContentDeliveryManagerSettings *v7; // rcx
  const unsigned __int16 *v8; // r8
  void *v9; // rbx
  bool *v10; // [rsp+20h] [rbp-38h]
  unsigned __int16 v11; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  pv = 0LL;
  if ( (int)CreativeFramework::ContentDeliveryManagerSettings::DoesKeyExist(this, &v11, (bool *)a3) >= 0 && (_BYTE)v11 )
  {
    AppPackageFamilyName = TileDataLayerListener::GetAppPackageFamilyName(v5, a2, (unsigned __int16 **)&pv);
    v9 = pv;
    if ( AppPackageFamilyName >= 0 )
    {
      if ( !pv )
        return;
      if ( (int)CreativeFramework::ContentDeliveryManagerSettings::GetBoolSetting(
                  v7,
                  (const unsigned __int16 *)pv,
                  v8,
                  (bool)&v11,
                  v10) >= 0
        && (_BYTE)v11 )
      {
        RtlPublishWnfStateData(*a3, 0LL, 0LL, 0, 0LL);
      }
    }
    if ( v9 )
      CoTaskMemFree(v9);
  }
}
