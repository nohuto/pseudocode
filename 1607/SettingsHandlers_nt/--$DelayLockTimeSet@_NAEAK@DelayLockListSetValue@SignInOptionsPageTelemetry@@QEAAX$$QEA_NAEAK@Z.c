/*
 * XREFs of ??$DelayLockTimeSet@_NAEAK@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_NAEAK@Z @ 0x18021E088
 * Callers:
 *     ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18021FBA0 (-SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1802090B4 (-Instance@SignInOptionsPageLogging@@KAPEAV1@XZ.c)
 */

char __fastcall SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned long &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct SignInOptionsPageLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  __int64 v14; // [rsp+60h] [rbp-28h]
  int v15; // [rsp+68h] [rbp-20h]
  int v16; // [rsp+6Ch] [rbp-1Ch]

  v6 = SignInOptionsPageLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v7, 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v13 = 0;
      v16 = 0;
      v15 = 4;
      v11 = a2;
      v12 = 1;
      v14 = a3;
      LOBYTE(v6) = TlgWrite(
                     v8,
                     &unk_1803829BF,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
