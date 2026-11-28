/*
 * XREFs of ?LogSentinel@CSentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000567C
 * Callers:
 *     ?LogSentinels@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180037E88 (-LogSentinels@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x18000DE34 (-IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 *     ?SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x18003277C (-SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CSentinelMonitor::LogSentinel(Microsoft::Diagnostics::CSentinelMonitor *this)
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
  int v19; // [rsp+30h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-48h] BYREF
  int *v21; // [rsp+58h] [rbp-28h]
  int v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+64h] [rbp-1Ch]

  if ( *((_DWORD *)this + 23) )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::CSentinelMonitor::IsCategorySampledIn() )
    {
      v2 = *((_DWORD *)this + 24);
      v3 = (unsigned int)(v2 + 1) < *((_DWORD *)this + 23) ? v2 + 1 : 0;
      *((_DWORD *)this + 24) = v3;
      Microsoft::Diagnostics::CEventMonitor::SaveValue(this, L"FireCount", v3);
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
              if ( v6 == 1 && dword_18024A110 > 5u )
              {
                if ( TlgKeywordOn((TraceLoggingHProvider)&dword_18024A110, 0x400000000000uLL) )
                {
                  v9 = *((_DWORD *)this + 21);
                  v23 = 0;
                  v19 = v9;
                  v21 = &v19;
                  v22 = 4;
                  TlgWrite(
                    (TraceLoggingHProvider)&dword_18024A110,
                    &unk_1801CD4BA,
                    v7,
                    v8,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                }
              }
            }
            else if ( dword_18024A110 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18024A110, 0x400000000000uLL) )
            {
              v12 = *((_DWORD *)this + 21);
              v23 = 0;
              v19 = v12;
              v21 = &v19;
              v22 = 4;
              TlgWrite(
                (TraceLoggingHProvider)&dword_18024A110,
                &unk_1801CD509,
                v10,
                v11,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          else if ( dword_18024A110 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18024A110, 0x400000000000uLL) )
          {
            v15 = *((_DWORD *)this + 21);
            v23 = 0;
            v19 = v15;
            v21 = &v19;
            v22 = 4;
            TlgWrite(
              (TraceLoggingHProvider)&dword_18024A110,
              &unk_1801CD4DE,
              v13,
              v14,
              3u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        else if ( dword_18024A110 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18024A110, 0x400000000000uLL) )
        {
          v18 = *((_DWORD *)this + 21);
          v23 = 0;
          v19 = v18;
          v21 = &v19;
          v22 = 4;
          TlgWrite(
            (TraceLoggingHProvider)&dword_18024A110,
            &unk_1801CD53A,
            v16,
            v17,
            3u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::CEventMonitor::SaveValue(this, L"SentinelSn", ++*((_DWORD *)this + 21));
      }
    }
  }
}
