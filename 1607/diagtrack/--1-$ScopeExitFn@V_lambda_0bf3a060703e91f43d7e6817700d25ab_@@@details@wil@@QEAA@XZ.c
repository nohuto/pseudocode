/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0bf3a060703e91f43d7e6817700d25ab_@@@details@wil@@QEAA@XZ @ 0x18007E18C
 * Callers:
 *     _Microsoft::Diagnostics::CAotSlot::GetTimeToExpirationFiletime_::_1_::dtor$1 @ 0x18005BEF7 (_Microsoft--Diagnostics--CAotSlot--GetTimeToExpirationFiletime_--_1_--dtor$1.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_0bf3a060703e91f43d7e6817700d25ab_>::~ScopeExitFn<_lambda_0bf3a060703e91f43d7e6817700d25ab_>(
        __int64 a1)
{
  TLG_STATUS result; // eax
  _QWORD v2[6]; // [rsp+30h] [rbp-48h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x100002) != 0 )
    {
      result = qword_1801CD868 & 0x100002;
      if ( (qword_1801CD868 & 0x100002) == qword_1801CD868 )
      {
        v2[4] = *(_QWORD *)a1;
        v2[5] = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&hProvider,
                 &unk_1801715AC,
                 0LL,
                 (LPCGUID)0x100002,
                 3u,
                 (EVENT_DATA_DESCRIPTOR *)v2);
      }
    }
  }
  return result;
}
