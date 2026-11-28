/*
 * XREFs of ?HandleNotification@CAddPinSetting@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1802084C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CAddPinSetting::HandleNotification(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  const HSTRING__ *v4; // rdx

  v2 = a2 - 4;
  if ( !v2 )
  {
    *(_BYTE *)(a1 + 36) = 0;
LABEL_7:
    v4 = &stru_1803BA130;
    goto LABEL_8;
  }
  v3 = v2 - 3;
  if ( v3 )
  {
    if ( v3 != 1 )
      return;
    *(_BYTE *)(a1 + 36) = 1;
    goto LABEL_7;
  }
  v4 = &stru_180344A18;
LABEL_8:
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)v4);
}
