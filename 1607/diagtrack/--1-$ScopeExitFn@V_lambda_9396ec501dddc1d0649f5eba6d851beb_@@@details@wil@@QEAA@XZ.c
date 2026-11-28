/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9396ec501dddc1d0649f5eba6d851beb_@@@details@wil@@QEAA@XZ @ 0x18007E0F4
 * Callers:
 *     _Microsoft::Diagnostics::CAlternativeSlot::GetTimeToExpirationFiletime_::_1_::dtor$1 @ 0x18005A930 (_Microsoft--Diagnostics--CAlternativeSlot--GetTimeToExpirationFiletime_--_1_--dtor$1.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_9396ec501dddc1d0649f5eba6d851beb_>::~ScopeExitFn<_lambda_9396ec501dddc1d0649f5eba6d851beb_>(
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
                 &unk_180171190,
                 0LL,
                 (LPCGUID)0x100002,
                 3u,
                 (EVENT_DATA_DESCRIPTOR *)v2);
      }
    }
  }
  return result;
}
