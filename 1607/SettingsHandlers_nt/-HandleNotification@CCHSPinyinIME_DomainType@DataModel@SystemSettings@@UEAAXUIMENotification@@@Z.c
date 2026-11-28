/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DomainType@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801626C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainType::HandleNotification(__int64 a1, _DWORD *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned __int64 i; // rbx

  if ( ((*a2 - 7) & 0xFFFFFFFD) == 0 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    for ( i = 0LL; i < 100; i += 2LL )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)(&off_180445770)[i]);
  }
}
