/*
 * XREFs of ?WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z @ 0x1804CB060
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1804C93B8 (--1SettingsController@@MEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1802B9C20 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSettingsSqm::WritePaneUsageSqmData(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r10
  __int64 v7; // r9
  _BYTE v8[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+54h] [rbp-24h]
  __int64 v12; // [rsp+58h] [rbp-20h]

  _m_prefetchw(&CSettingsSqm::_sPaneUsage);
  v2 = CSettingsSqm::_sPaneUsage;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0LL, v2);
  }
  while ( v3 != v2 );
  v4 = (const unsigned __int16 *)&pszDefault;
  if ( a1 )
    v4 = a1;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v8, v4);
  if ( v6 )
    v5 = v6;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v9, v5);
  v12 = v7;
  v11 = 3;
  v10 = 16;
  WinSqmAddToStreamEx(0LL, 9252LL, 3LL, v8, 0);
}
