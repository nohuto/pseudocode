/*
 * XREFs of _lambda_1898d4f462bf4e062930f39c60ccc6c9_::operator() @ 0x1800AAB88
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_1898d4f462bf4e062930f39c60ccc6c9_@@@details@wil@@QEAA@XZ @ 0x1800AA944 (--1-$ScopeExitFn@V_lambda_1898d4f462bf4e062930f39c60ccc6c9_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_1898d4f462bf4e062930f39c60ccc6c9_::operator()(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  __int64 v5; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 )
  {
    result = qword_1801CD868 & 0x10001;
    if ( (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    {
      v5 = *a1;
      v9 = 0;
      v7 = v5;
      v8 = 16;
      return TlgWrite(
               (TraceLoggingHProvider)&hProvider,
               &unk_18016D69D,
               (LPCGUID)0x10001,
               a4,
               3u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
