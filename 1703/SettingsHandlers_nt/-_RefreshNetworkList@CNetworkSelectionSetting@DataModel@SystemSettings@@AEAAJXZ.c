/*
 * XREFs of ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5984
 * Callers:
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800B2380 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEve.c)
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x1800B23E0 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5350 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x1800B2EC0 (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 *     ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x1800B452C (-_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z.c)
 *     ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800B4854 (-_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BA42C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800BC6EC (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  int WcmProperties; // edi
  int v3; // eax
  char v5; // [rsp+40h] [rbp+8h] BYREF
  SAFEARRAY *psa; // [rsp+48h] [rbp+10h] BYREF

  *((_QWORD *)this + 114) = 0LL;
  *((_BYTE *)this + 962) = 0;
  ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::RemoveAll((__int64)this + 864);
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 34),
                    3LL,
                    (char *)this + 280);
  if ( WcmProperties >= 0 )
  {
    WcmProperties = GetMbnInterface((GUID *)((char *)this + 280), (struct IMbnInterface **)this + 115);
    if ( WcmProperties >= 0 && SystemSettings::DataModel::CNetworkSelectionSetting::_CheckNetworkSelectApplicable(this) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, char *, SAFEARRAY **))(**((_QWORD **)this + 115) + 88LL))(
             *((_QWORD *)this + 115),
             &v5,
             &psa);
      WcmProperties = v3;
      if ( v3 < 0 )
      {
        if ( v3 == -2147483638 || v3 == -2141945332 )
          return 0;
      }
      else
      {
        WcmProperties = SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList(this, psa);
        if ( WcmProperties >= 0 )
        {
          *((_BYTE *)this + 962) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this + 64),
            (const WCHAR *)&stru_180341228);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this + 64),
            L"PossibleValues");
        }
        if ( psa )
          SafeArrayDestroy(psa);
      }
    }
  }
  return (unsigned int)WcmProperties;
}
