/*
 * XREFs of ?HandleNotification@CLanguageAddProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800D82C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLanguageAddProfileSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageAddProfileSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  _WORD *v2; // rax

  if ( *(_DWORD *)a2 == 3 )
  {
    v2 = (_WORD *)*((_QWORD *)this + 32);
    if ( v2 )
      *v2 = 0;
    *((_QWORD *)this + 33) = 0LL;
  }
}
