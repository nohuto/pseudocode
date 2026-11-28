/*
 * XREFs of KSetIsUnlockSettingEnabled @ 0x1800DA260
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x1800DA1D0 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x1800DA220 (SetIsSideloadingEnabled.c)
 * Callees:
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     KGetUnlockSetting @ 0x18006EA20 (KGetUnlockSetting.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     KSetUnlockSetting @ 0x1800DA3F4 (KSetUnlockSetting.c)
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
  char v12; // [rsp+38h] [rbp-59h] BYREF
  int v13; // [rsp+3Ch] [rbp-55h] BYREF
  int v14; // [rsp+40h] [rbp-51h] BYREF
  _UNICODE_STRING v15; // [rsp+48h] [rbp-49h] BYREF
  int v16; // [rsp+58h] [rbp-39h] BYREF
  const wchar_t *v17; // [rsp+60h] [rbp-31h]
  char pData[32]; // [rsp+68h] [rbp-29h] BYREF
  int *v19; // [rsp+88h] [rbp-9h]
  int v20; // [rsp+90h] [rbp-1h]
  int v21; // [rsp+94h] [rbp+3h]
  char v22[16]; // [rsp+98h] [rbp+7h] BYREF
  char *v23; // [rsp+A8h] [rbp+17h]
  int v24; // [rsp+B0h] [rbp+1Fh]
  int v25; // [rsp+B4h] [rbp+23h]
  int *v26; // [rsp+B8h] [rbp+27h]
  int v27; // [rsp+C0h] [rbp+2Fh]
  int v28; // [rsp+C4h] [rbp+33h]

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
  if ( dword_1802303E0 > 5u
    && (qword_1802303F0 & 0x400000000000LL) != 0
    && (qword_1802303F8 & 0x400000000000LL) == qword_1802303F8 )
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
    TlgWrite((TraceLoggingHProvider)&dword_1802303E0, &unk_18020041A, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v7;
}
