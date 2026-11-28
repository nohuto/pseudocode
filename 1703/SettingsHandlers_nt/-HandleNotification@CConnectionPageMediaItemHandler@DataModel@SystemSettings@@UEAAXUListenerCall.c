/*
 * XREFs of ?HandleNotification@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800AF460
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BA42C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::HandleNotification(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  SystemSettings::DataModel::CSettingBase *v6; // rcx

  v4 = *(_QWORD *)(a1 + 112);
  if ( a2[6] == *(_DWORD *)(v4 + 16) )
  {
    *(_BYTE *)(a1 + 242) = 0;
    if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                *(_QWORD *)(a1 + 248),
                *(unsigned int *)(v4 + 16),
                a1 + 256) >= 0 )
      *(_BYTE *)(a1 + 242) = 1;
    if ( *a2 )
    {
      if ( *a2 == 1 )
      {
        v6 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
        goto LABEL_8;
      }
      if ( *a2 != 2 )
        return;
    }
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_1802F6DD8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_18033FC80);
    v6 = v5;
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)L"IsApplicable");
  }
}
