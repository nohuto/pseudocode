/*
 * XREFs of ?s_DevQueryCallback@MbnDeviceObserver@Environment@SystemSettings@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1800468D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::MbnDeviceObserver::s_DevQueryCallback(
        struct HDEVQUERY__ *a1,
        _QWORD *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  __int64 v3; // r9
  bool v5; // dl

  v3 = a2[2];
  if ( *(_DWORD *)a3 == 1 )
  {
    if ( ++*(_DWORD *)a2 == 1 )
    {
      SystemSettings::Environment::MbnDeviceObserver::s_fIsMbnDevicePresent = 1;
      v5 = 1;
      goto LABEL_8;
    }
  }
  else if ( *(_DWORD *)a3 == 3 && (*(_DWORD *)a2)-- == 1 )
  {
    SystemSettings::Environment::MbnDeviceObserver::s_fIsMbnDevicePresent = 0;
    v5 = 0;
LABEL_8:
    SystemSettings::Environment::EnvironmentVariable::Set(
      (SystemSettings::Environment::EnvironmentVariable *)(v3 + 2080),
      v5);
  }
}
