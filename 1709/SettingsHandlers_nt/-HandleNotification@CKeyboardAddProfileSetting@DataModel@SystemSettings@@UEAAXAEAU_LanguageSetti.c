/*
 * XREFs of ?HandleNotification@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180021940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CKeyboardAddProfileSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardAddProfileSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  _WORD *v2; // rax

  if ( *(_DWORD *)a2 == 3 )
  {
    v2 = (_WORD *)*((_QWORD *)this + 4);
    if ( v2 )
      *v2 = 0;
    *((_QWORD *)this + 5) = 0LL;
  }
}
