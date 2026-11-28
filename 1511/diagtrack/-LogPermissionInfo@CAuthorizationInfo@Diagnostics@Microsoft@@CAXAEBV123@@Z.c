/*
 * XREFs of ?LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18007F52C
 * Callers:
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18007F2D4 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@XZ @ 0x1800BE0A0 (-PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CAuthorizationInfo::LogPermissionInfo(
        const struct Microsoft::Diagnostics::CAuthorizationInfo *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  int *v2; // r9
  int v3; // edx
  char v4; // al
  bool v5; // [rsp+30h] [rbp-79h] BYREF
  bool v6; // [rsp+31h] [rbp-78h] BYREF
  bool v7; // [rsp+32h] [rbp-77h] BYREF
  bool v8; // [rsp+33h] [rbp-76h] BYREF
  bool v9; // [rsp+34h] [rbp-75h] BYREF
  char v10; // [rsp+35h] [rbp-74h] BYREF
  bool v11; // [rsp+36h] [rbp-73h] BYREF
  char v12; // [rsp+37h] [rbp-72h] BYREF
  char v13; // [rsp+38h] [rbp-71h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-69h] BYREF
  char *v15; // [rsp+60h] [rbp-49h]
  __int64 v16; // [rsp+68h] [rbp-41h]
  bool *v17; // [rsp+70h] [rbp-39h]
  __int64 v18; // [rsp+78h] [rbp-31h]
  bool *v19; // [rsp+80h] [rbp-29h]
  __int64 v20; // [rsp+88h] [rbp-21h]
  bool *v21; // [rsp+90h] [rbp-19h]
  __int64 v22; // [rsp+98h] [rbp-11h]
  bool *v23; // [rsp+A0h] [rbp-9h]
  __int64 v24; // [rsp+A8h] [rbp-1h]
  bool *v25; // [rsp+B0h] [rbp+7h]
  __int64 v26; // [rsp+B8h] [rbp+Fh]
  bool *v27; // [rsp+C0h] [rbp+17h]
  __int64 v28; // [rsp+C8h] [rbp+1Fh]
  char *v29; // [rsp+D0h] [rbp+27h]
  __int64 v30; // [rsp+D8h] [rbp+2Fh]
  char *v31; // [rsp+E0h] [rbp+37h]
  __int64 v32; // [rsp+E8h] [rbp+3Fh]

  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v3 = *v2;
      v4 = *v2;
      v16 = 1LL;
      v18 = 1LL;
      v13 = v4 & 1;
      v15 = &v13;
      v20 = 1LL;
      v7 = (v3 & 2) != 0;
      v17 = &v7;
      v22 = 1LL;
      v11 = (v3 & 4) != 0;
      v19 = &v11;
      v24 = 1LL;
      v9 = (v3 & 8) != 0;
      v21 = &v9;
      v26 = 1LL;
      v5 = (v3 & 0x10) != 0;
      v23 = &v5;
      v28 = 1LL;
      v6 = (v3 & 0x20) != 0;
      v25 = &v6;
      v30 = 1LL;
      v8 = (v3 & 0x40) != 0;
      v27 = &v8;
      v10 = (unsigned __int8)v3 >> 7;
      v29 = &v10;
      v12 = BYTE1(v3) & 1;
      v31 = &v12;
      v32 = 1LL;
      TlgWrite(v1, &unk_180129721, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
