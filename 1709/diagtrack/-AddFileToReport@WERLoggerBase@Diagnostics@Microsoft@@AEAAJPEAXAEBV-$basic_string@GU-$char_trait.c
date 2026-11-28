/*
 * XREFs of ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18009A764
 * Callers:
 *     _lambda_51efc5bf0baa52301c938c8295444ccd_::operator() @ 0x18009A4AC (_lambda_51efc5bf0baa52301c938c8295444ccd_--operator().c)
 *     _lambda_e7571f1a776070618e57db744c6141fd_::operator() @ 0x18009A600 (_lambda_e7571f1a776070618e57db744c6141fd_--operator().c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v7; // rdx
  unsigned int v8; // r9d
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  int v11; // r10d
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  unsigned int v15; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-38h] BYREF
  unsigned int *v19; // [rsp+80h] [rbp-28h]
  int v20; // [rsp+88h] [rbp-20h]
  int v21; // [rsp+8Ch] [rbp-1Ch]

  v7 = a3;
  if ( a3[3] >= 8uLL )
    v7 = (_QWORD *)*a3;
  v15 = WerpAddFile(a2, v7, 5LL);
  v8 = v15;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
  {
    v9 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v9);
    v10 = (const WCHAR *)std::wstring::c_str(a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
    v21 = 0;
    v19 = &v15;
    v20 = v11;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E2619, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    return v15;
  }
  return v8;
}
