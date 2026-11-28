/*
 * XREFs of ?HandleNotification@CRadioInstanceList@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180198F30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180198FB0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstanceList::HandleNotification(__int64 a1, _OWORD *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  __int128 v5; // xmm1
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 216) + 256LL))(a1 - 216) >= 0 )
  {
    if ( *(_DWORD *)a2 == 4 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18032E520);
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
