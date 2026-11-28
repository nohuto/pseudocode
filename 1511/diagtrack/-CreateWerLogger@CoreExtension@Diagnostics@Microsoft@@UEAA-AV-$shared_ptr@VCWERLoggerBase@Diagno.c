/*
 * XREFs of ?CreateWerLogger@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800DCBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??$make_shared@VCWERLoggerPhone@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCWERLoggerPhone@Diagnostics@Microsoft@@@0@XZ @ 0x1800DCA00 (--$make_shared@VCWERLoggerPhone@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCWERLoggerPhone@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CoreExtension::CreateWerLogger(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  char v6; // [rsp+30h] [rbp-78h] BYREF
  int v7; // [rsp+34h] [rbp-74h]
  __int64 v8; // [rsp+38h] [rbp-70h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-68h]
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+70h] [rbp-38h] BYREF
  char *v12; // [rsp+80h] [rbp-28h]
  int v13; // [rsp+88h] [rbp-20h]
  int v14; // [rsp+8Ch] [rbp-1Ch]

  v7 = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, "Phone");
    v14 = 0;
    v12 = &v6;
    v6 = 1;
    v13 = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C0F7, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v3 = std::make_shared<Microsoft::Diagnostics::CWERLoggerPhone>(&v8);
  *a2 = *v3;
  a2[1] = v3[1];
  *v3 = 0LL;
  v3[1] = 0LL;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9, v4);
  return a2;
}
