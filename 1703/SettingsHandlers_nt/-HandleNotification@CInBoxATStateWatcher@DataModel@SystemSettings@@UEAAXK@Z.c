/*
 * XREFs of ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x180080FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800813EC (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::HandleNotification(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  int v1; // ebx
  char *v2; // rsi
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int *v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = *((_DWORD *)this + 9);
  v2 = (char *)this - 168;
  SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)((char *)this - 168),
    1);
  if ( v1 != *((_DWORD *)this + 9) )
  {
    v4 = 1;
    v5 = &v4;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      v2,
      &v5);
  }
  v4 = 2;
  v5 = &v4;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    v2,
    &v5);
}
