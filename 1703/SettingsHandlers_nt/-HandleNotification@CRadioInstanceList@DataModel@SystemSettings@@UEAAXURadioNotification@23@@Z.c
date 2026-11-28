/*
 * XREFs of ?HandleNotification@CRadioInstanceList@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C9350
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C93D0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstanceList::HandleNotification(__int64 a1, _OWORD *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  __int128 v5; // xmm1
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 200) + 256LL))(a1 - 200) >= 0 )
  {
    if ( *(_DWORD *)a2 == 4 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18036E518);
    }
    else
    {
      v5 = a2[1];
      v6[0] = *a2;
      v6[1] = v5;
      SystemSettings::DataModel::CRadioInstanceListBase::HandleNotification(a1, v6);
    }
  }
}
