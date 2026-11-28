/*
 * XREFs of ?LogTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180039E84
 * Callers:
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x18003A600 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?DoCaptureState@CScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010BA20 (-DoCaptureState@CScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::CScenarioManager::LogTriggerSettings(__int64 a1, __int64 **a2)
{
  __int64 *i; // rax
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r14
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  char v12; // [rsp+38h] [rbp-69h] BYREF
  char v13; // [rsp+39h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v15[16]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v16; // [rsp+78h] [rbp-29h]
  int v17; // [rsp+80h] [rbp-21h]
  int v18; // [rsp+84h] [rbp-1Dh]
  __int64 v19; // [rsp+88h] [rbp-19h]
  int v20; // [rsp+90h] [rbp-11h]
  int v21; // [rsp+94h] [rbp-Dh]
  char *v22; // [rsp+98h] [rbp-9h]
  int v23; // [rsp+A0h] [rbp-1h]
  int v24; // [rsp+A4h] [rbp+3h]
  char *v25; // [rsp+A8h] [rbp+7h]
  int v26; // [rsp+B0h] [rbp+Fh]
  int v27; // [rsp+B4h] [rbp+13h]
  __int64 v28; // [rsp+B8h] [rbp+17h]
  int v29; // [rsp+C0h] [rbp+1Fh]
  int v30; // [rsp+C4h] [rbp+23h]

  LOBYTE(i) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x1000000uLL);
  if ( (_BYTE)i )
  {
    v4 = *a2;
    v5 = (__int64 *)*v4;
    while ( v5 != v4 )
    {
      v6 = v5[8];
      v7 = v5[9];
      while ( v6 != v7 )
      {
        if ( hProvider > 5u )
        {
          LOBYTE(i) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL);
          if ( (_BYTE)i )
          {
            if ( (unsigned __int64)v5[7] < 8 )
              v8 = (const WCHAR *)(v5 + 4);
            else
              v8 = (const WCHAR *)v5[4];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v8);
            v18 = 0;
            v21 = 0;
            v24 = 0;
            v27 = 0;
            v30 = 0;
            v19 = v6 + 8;
            v12 = *(_BYTE *)(v6 + 16);
            v22 = &v12;
            v13 = *(_BYTE *)(v6 + 17);
            v25 = &v13;
            v28 = v6 + 24;
            v16 = v6;
            v17 = 8;
            v20 = 8;
            v23 = 1;
            v26 = 1;
            v29 = 8;
            LOBYTE(i) = TlgWrite(
                          (TraceLoggingHProvider)&hProvider,
                          &unk_1801CE117,
                          v9,
                          v10,
                          8u,
                          (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        v6 += 32LL;
      }
      if ( !*((_BYTE *)v5 + 25) )
      {
        i = (__int64 *)v5[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v5 = i;
          v5 = i;
        }
        else
        {
          do
          {
            v5 = i;
            i = (__int64 *)*i;
          }
          while ( !*((_BYTE *)i + 25) );
        }
      }
    }
  }
  return (char)i;
}
