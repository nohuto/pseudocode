/*
 * XREFs of KSetIsUnlockSettingEnabled @ 0x1800D1000
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x1800D0F70 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x1800D0FC0 (SetIsSideloadingEnabled.c)
 * Callees:
 *     KGetUnlockSetting @ 0x180008380 (KGetUnlockSetting.c)
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800697FC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800AF68C (_TlgKeywordOn.c)
 *     KSetUnlockSetting @ 0x1800D1184 (KSetUnlockSetting.c)
 */

__int64 __fastcall KSetIsUnlockSettingEnabled(_UNICODE_STRING *a1, char a2)
{
  BOOL v4; // r14d
  int v5; // eax
  int v6; // esi
  unsigned int v7; // ebx
  signed int v8; // eax
  const WCHAR *Buffer; // rdx
  int v10; // r10d
  char v12; // [rsp+38h] [rbp-69h] BYREF
  int v13; // [rsp+3Ch] [rbp-65h] BYREF
  int v14; // [rsp+40h] [rbp-61h] BYREF
  _UNICODE_STRING v15; // [rsp+48h] [rbp-59h] BYREF
  int v16; // [rsp+58h] [rbp-49h] BYREF
  const wchar_t *v17; // [rsp+60h] [rbp-41h]
  char pData[32]; // [rsp+68h] [rbp-39h] BYREF
  int *v19; // [rsp+88h] [rbp-19h]
  int v20; // [rsp+90h] [rbp-11h]
  int v21; // [rsp+94h] [rbp-Dh]
  char v22[16]; // [rsp+98h] [rbp-9h] BYREF
  char *v23; // [rsp+A8h] [rbp+7h]
  int v24; // [rsp+B0h] [rbp+Fh]
  int v25; // [rsp+B4h] [rbp+13h]
  int *v26; // [rsp+B8h] [rbp+17h]
  int v27; // [rsp+C0h] [rbp+1Fh]
  int v28; // [rsp+C4h] [rbp+23h]

  v16 = 9830548;
  v17 = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  *(_DWORD *)&v15.Length = 7733364;
  v13 = 0xFFFF;
  v15.Buffer = L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v4 = a2 != 0;
  v5 = KGetUnlockSetting(&v15, a1, &v13);
  v6 = v13;
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( v13 == 0xFFFF )
      v7 = KSetUnlockSetting(&v16, a1, v4);
    else
      v7 = -1073281812;
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v8 = RtlNtStatusToDosError(v7);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    Buffer = a1->Buffer;
    v21 = 0;
    v13 = v8;
    v19 = &v13;
    v12 = a2;
    v14 = v6;
    v20 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, Buffer);
    v25 = 0;
    v28 = 0;
    v26 = &v14;
    v23 = &v12;
    v24 = 1;
    v27 = v10;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9312, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v7;
}
