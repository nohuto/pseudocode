/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings_::_1_::dtor$1 @ 0x18008E022
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(a2 + 96);
  }
}
