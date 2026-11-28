/*
 * XREFs of ?AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800F4124
 * Callers:
 *     _lambda_bde7f66da787af644b06ac5dae7e6eac_::operator() @ 0x1800F4010 (_lambda_bde7f66da787af644b06ac5dae7e6eac_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::CWERLoggerBase::AddFileToReport(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v7; // rdx
  unsigned int v8; // eax
  unsigned __int64 v9; // r9
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  char *v15; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-48h] BYREF
  char **v19; // [rsp+80h] [rbp-38h]
  int v20; // [rsp+88h] [rbp-30h]
  int v21; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a3[3] < 8uLL )
    v7 = a3;
  else
    v7 = (_QWORD *)*a3;
  v8 = WerpAddFile(a2, v7, 5LL);
  v9 = v8;
  LODWORD(v15) = v8;
  if ( (unsigned int)hProvider > 4 )
  {
    LOBYTE(v8) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL);
    if ( (_BYTE)v8 )
    {
      v10 = (const WCHAR *)std::wstring::c_str(a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v10);
      v11 = (const WCHAR *)std::wstring::c_str(a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v11);
      v21 = 0;
      v19 = &v15;
      v20 = 4;
      LOBYTE(v8) = TlgWrite(
                     (TraceLoggingHProvider)&hProvider,
                     &unk_1801CB8F7,
                     v12,
                     v13,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = (unsigned int)v15;
    }
  }
  if ( (v9 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      142LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)v9);
    __debugbreak();
  }
  return v8;
}
