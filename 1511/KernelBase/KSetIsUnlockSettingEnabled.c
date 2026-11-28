/*
 * XREFs of KSetIsUnlockSettingEnabled @ 0x1800BE264
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x1800BE1D0 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x1800BE220 (SetIsSideloadingEnabled.c)
 * Callees:
 *     KGetUnlockSetting @ 0x1800385A8 (KGetUnlockSetting.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18009EDCC (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18009EE08 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18009EE40 (_TlgWrite.c)
 *     KSetUnlockSetting @ 0x1800BE3D8 (KSetUnlockSetting.c)
 */

__int64 __fastcall KSetIsUnlockSettingEnabled(_UNICODE_STRING *a1, char a2)
{
  BOOL v4; // r14d
  int v5; // eax
  ULONGLONG v6; // rdx
  const struct _TlgProvider_t *v7; // rcx
  unsigned int v8; // esi
  unsigned int v9; // ebx
  signed int v10; // eax
  const WCHAR *Buffer; // rdx
  int v12; // r10d
  _BYTE v14[4]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-55h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-51h] BYREF
  int v17; // [rsp+48h] [rbp-49h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp-41h]
  _UNICODE_STRING v19; // [rsp+58h] [rbp-39h] BYREF
  char pData[32]; // [rsp+68h] [rbp-29h] BYREF
  unsigned int *v21; // [rsp+88h] [rbp-9h]
  int v22; // [rsp+90h] [rbp-1h]
  int v23; // [rsp+94h] [rbp+3h]
  char v24[16]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE *v25; // [rsp+A8h] [rbp+17h]
  int v26; // [rsp+B0h] [rbp+1Fh]
  int v27; // [rsp+B4h] [rbp+23h]
  unsigned int *v28; // [rsp+B8h] [rbp+27h]
  int v29; // [rsp+C0h] [rbp+2Fh]
  int v30; // [rsp+C4h] [rbp+33h]

  v17 = 9830548;
  v18 = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  *(_DWORD *)&v19.Length = 7733364;
  v15 = 0xFFFF;
  v19.Buffer = L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v4 = a2 != 0;
  v5 = KGetUnlockSetting(&v19, a1, &v15);
  v8 = v15;
  v9 = v5;
  if ( v5 >= 0 )
  {
    if ( v15 == 0xFFFF )
      v9 = KSetUnlockSetting(&v17, a1, v4);
    else
      v9 = -1073281812;
  }
  if ( (unsigned int)dword_1801BF220 > 5 && TlgKeywordOn(v7, v6) )
  {
    v10 = RtlNtStatusToDosError(v9);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    Buffer = a1->Buffer;
    v23 = 0;
    v15 = v10;
    v21 = &v15;
    v14[0] = a2;
    v16 = v8;
    v22 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, Buffer);
    v27 = 0;
    v30 = 0;
    v28 = &v16;
    v25 = v14;
    v26 = 1;
    v29 = v12;
    TlgWrite((TraceLoggingHProvider)v14, &unk_180196B3A, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v9;
}
