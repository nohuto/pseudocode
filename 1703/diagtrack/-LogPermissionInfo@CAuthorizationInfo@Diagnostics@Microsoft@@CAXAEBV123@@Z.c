/*
 * XREFs of ?LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x180002FA0
 * Callers:
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180002C90 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CAuthorizationInfo::LogPermissionInfo(
        const struct Microsoft::Diagnostics::CAuthorizationInfo *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r9
  unsigned int Data1; // edx
  char v4; // al
  char v5; // [rsp+30h] [rbp-79h] BYREF
  bool v6; // [rsp+31h] [rbp-78h] BYREF
  bool v7; // [rsp+32h] [rbp-77h] BYREF
  bool v8; // [rsp+33h] [rbp-76h] BYREF
  bool v9; // [rsp+34h] [rbp-75h] BYREF
  bool v10; // [rsp+35h] [rbp-74h] BYREF
  bool v11; // [rsp+36h] [rbp-73h] BYREF
  char v12; // [rsp+37h] [rbp-72h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-69h] BYREF
  char *v14; // [rsp+60h] [rbp-49h]
  __int64 v15; // [rsp+68h] [rbp-41h]
  bool *v16; // [rsp+70h] [rbp-39h]
  __int64 v17; // [rsp+78h] [rbp-31h]
  bool *v18; // [rsp+80h] [rbp-29h]
  __int64 v19; // [rsp+88h] [rbp-21h]
  bool *v20; // [rsp+90h] [rbp-19h]
  __int64 v21; // [rsp+98h] [rbp-11h]
  bool *v22; // [rsp+A0h] [rbp-9h]
  __int64 v23; // [rsp+A8h] [rbp-1h]
  bool *v24; // [rsp+B0h] [rbp+7h]
  __int64 v25; // [rsp+B8h] [rbp+Fh]
  bool *v26; // [rsp+C0h] [rbp+17h]
  __int64 v27; // [rsp+C8h] [rbp+1Fh]
  char *v28; // [rsp+D0h] [rbp+27h]
  __int64 v29; // [rsp+D8h] [rbp+2Fh]

  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      Data1 = v2->Data1;
      v4 = v2->Data1;
      v15 = 1LL;
      v17 = 1LL;
      v5 = v4 & 1;
      v14 = &v5;
      v19 = 1LL;
      v6 = (Data1 & 2) != 0;
      v16 = &v6;
      v21 = 1LL;
      v7 = (Data1 & 4) != 0;
      v18 = &v7;
      v23 = 1LL;
      v8 = (Data1 & 8) != 0;
      v20 = &v8;
      v25 = 1LL;
      v9 = (Data1 & 0x10) != 0;
      v22 = &v9;
      v27 = 1LL;
      v10 = (Data1 & 0x20) != 0;
      v24 = &v10;
      v29 = 1LL;
      v11 = (Data1 & 0x40) != 0;
      v26 = &v11;
      v28 = &v12;
      v12 = (unsigned __int8)Data1 >> 7;
      TlgWrite(v1, &unk_1801CB9C7, (LPCGUID)1, v2, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
