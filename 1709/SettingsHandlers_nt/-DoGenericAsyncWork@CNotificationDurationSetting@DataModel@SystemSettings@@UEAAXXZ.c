/*
 * XREFs of ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006BEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800713A0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNotificationDurationSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CNotificationDurationSetting *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SystemParametersInfoW(0x2017u, 0, (PVOID)*((unsigned int *)this + 56), 3u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x173,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v1);
}
