/*
 * XREFs of ??$ExperienceManager_ExitContactCard@AEAU_GUID@@@QuickConnectTelemetry@@SAXAEAU_GUID@@@Z @ 0x1803678E8
 * Callers:
 *     ?ExitContactCard@CQuickConnectExperienceManager@@UEAAJXZ @ 0x18036A120 (-ExitContactCard@CQuickConnectExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ @ 0x18036AB80 (-Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ.c)
 */

char __fastcall QuickConnectTelemetry::ExperienceManager_ExitContactCard<_GUID &>(__int128 *a1)
{
  struct QuickConnectLoggingProvider *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  __int128 v5; // xmm0
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v2 = QuickConnectLoggingProvider::Instance();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v11 = 0;
      v9 = &v7;
      v7 = v5;
      v10 = 16;
      LOBYTE(v2) = TlgWrite(v4, &unk_1806881B6, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
