/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801742B0
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016FA00 (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x180173C8C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x180175008 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  int v2; // ebx
  unsigned int v3; // r8d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  const GUID *v13; // r8
  const GUID *v14; // r9
  int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  int v18; // eax
  int v19; // [rsp+30h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-38h] BYREF
  int *v21; // [rsp+58h] [rbp-18h]
  int v22; // [rsp+60h] [rbp-10h]
  int v23; // [rsp+64h] [rbp-Ch]

  if ( *((_DWORD *)this + 23) )
  {
    if ( Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn() )
    {
      v2 = *((_DWORD *)this + 24);
      v3 = (unsigned int)(v2 + 1) < *((_DWORD *)this + 23) ? v2 + 1 : 0;
      *((_DWORD *)this + 24) = v3;
      Microsoft::Diagnostics::EventMonitor::SaveValue(this, L"FireCount", v3);
      if ( !v2 )
      {
        v4 = *((_DWORD *)this + 20);
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              if ( v6 == 1 && (unsigned int)dword_18026C1A0 > 5 )
              {
                if ( TlgKeywordOn((TraceLoggingHProvider)&dword_18026C1A0, 0x400000000000uLL) )
                {
                  v9 = *((_DWORD *)this + 21);
                  v23 = 0;
                  v19 = v9;
                  v21 = &v19;
                  v22 = 4;
                  TlgWrite(
                    (TraceLoggingHProvider)&dword_18026C1A0,
                    &unk_1801EBD63,
                    v7,
                    v8,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                }
              }
            }
            else if ( (unsigned int)dword_18026C1A0 > 5
                   && TlgKeywordOn((TraceLoggingHProvider)&dword_18026C1A0, 0x400000000000uLL) )
            {
              v12 = *((_DWORD *)this + 21);
              v23 = 0;
              v19 = v12;
              v21 = &v19;
              v22 = 4;
              TlgWrite(
                (TraceLoggingHProvider)&dword_18026C1A0,
                &unk_1801EBD87,
                v10,
                v11,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          else if ( (unsigned int)dword_18026C1A0 > 5
                 && TlgKeywordOn((TraceLoggingHProvider)&dword_18026C1A0, 0x400000000000uLL) )
          {
            v15 = *((_DWORD *)this + 21);
            v23 = 0;
            v19 = v15;
            v21 = &v19;
            v22 = 4;
            TlgWrite(
              (TraceLoggingHProvider)&dword_18026C1A0,
              &unk_1801EBDB8,
              v13,
              v14,
              3u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        else if ( (unsigned int)dword_18026C1A0 > 5
               && TlgKeywordOn((TraceLoggingHProvider)&dword_18026C1A0, 0x400000000000uLL) )
        {
          v18 = *((_DWORD *)this + 21);
          v23 = 0;
          v19 = v18;
          v21 = &v19;
          v22 = 4;
          TlgWrite(
            (TraceLoggingHProvider)&dword_18026C1A0,
            &unk_1801EBDE3,
            v16,
            v17,
            3u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::EventMonitor::SaveValue(this, L"SentinelSn", ++*((_DWORD *)this + 21));
      }
    }
  }
}
