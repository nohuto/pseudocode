/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings_::_1_::dtor$2 @ 0x18008E048
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::GetPushNotificationSettings_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(a2 + 64);
  }
}
