/*
 * XREFs of ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x1800C6ED8
 * Callers:
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800C4860 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800C7160 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 */

char Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings()
{
  __int64 *i; // rax
  __int64 ***v1; // r10
  __int64 **v2; // r14
  __int64 *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r15
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  char v10; // [rsp+38h] [rbp-79h] BYREF
  char v11; // [rsp+39h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v14; // [rsp+78h] [rbp-39h]
  __int64 v15; // [rsp+80h] [rbp-31h]
  __int64 v16; // [rsp+88h] [rbp-29h]
  __int64 v17; // [rsp+90h] [rbp-21h]
  char *v18; // [rsp+98h] [rbp-19h]
  __int64 v19; // [rsp+A0h] [rbp-11h]
  char *v20; // [rsp+A8h] [rbp-9h]
  __int64 v21; // [rsp+B0h] [rbp-1h]
  __int64 v22; // [rsp+B8h] [rbp+7h]
  __int64 v23; // [rsp+C0h] [rbp+Fh]
  __int64 v24; // [rsp+C8h] [rbp+17h]
  __int64 v25; // [rsp+D0h] [rbp+1Fh]
  __int64 v26; // [rsp+D8h] [rbp+27h]
  __int64 v27; // [rsp+E0h] [rbp+2Fh]

  LOBYTE(i) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x200uLL);
  if ( (_BYTE)i )
  {
    v2 = *v1;
    v3 = **v1;
    while ( v3 != (__int64 *)v2 )
    {
      v4 = v3[8];
      v5 = v3[9];
      while ( v4 != v5 )
      {
        if ( hProvider > 5u )
        {
          LOBYTE(i) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL);
          if ( (_BYTE)i )
          {
            v6 = (const WCHAR *)(v3 + 4);
            if ( (unsigned __int64)v3[7] >= 8 )
              v6 = (const WCHAR *)v3[4];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v6);
            v14 = v4;
            v16 = v4 + 8;
            v10 = *(_BYTE *)(v4 + 16);
            v18 = &v10;
            v11 = *(_BYTE *)(v4 + 17);
            v20 = &v11;
            v22 = v4 + 24;
            v24 = v4 + 32;
            v26 = v4 + 33;
            v15 = 8LL;
            v17 = 8LL;
            v19 = 1LL;
            v21 = 1LL;
            v23 = 8LL;
            v25 = 1LL;
            v27 = 1LL;
            LOBYTE(i) = TlgWrite(
                          (TraceLoggingHProvider)&hProvider,
                          &unk_1801E4959,
                          v7,
                          v8,
                          0xAu,
                          (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        v4 += 40LL;
      }
      if ( !*((_BYTE *)v3 + 25) )
      {
        i = (__int64 *)v3[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v3 = i;
          v3 = i;
        }
        else
        {
          do
          {
            v3 = i;
            i = (__int64 *)*i;
          }
          while ( !*((_BYTE *)i + 25) );
        }
      }
    }
  }
  return (char)i;
}
