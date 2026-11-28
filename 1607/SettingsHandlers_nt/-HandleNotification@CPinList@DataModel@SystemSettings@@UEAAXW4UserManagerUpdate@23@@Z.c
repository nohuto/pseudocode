/*
 * XREFs of ?HandleNotification@CPinList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208650
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CPinList::HandleNotification(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  __int64 v4; // rbx

  v2 = a2 - 1;
  if ( v2 )
  {
    v3 = v2 - 3;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        *(_BYTE *)(a1 + 48) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)(a1 - 216),
          (const WCHAR *)&stru_1803BA130);
      }
    }
    else
    {
      v4 = a1 - 216;
      *(_BYTE *)(a1 + 48) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1803BA130);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 264LL))(v4);
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 216) + 256LL))(a1 - 216);
  }
}
