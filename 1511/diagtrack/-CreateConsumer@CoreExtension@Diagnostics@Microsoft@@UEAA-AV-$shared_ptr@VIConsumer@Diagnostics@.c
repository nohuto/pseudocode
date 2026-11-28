/*
 * XREFs of ?CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006CD00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCETWConsumer@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCETWConsumer@Diagnostics@Microsoft@@@0@XZ @ 0x18006CD90 (--$make_shared@VCETWConsumer@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCETWConsumer@Diagno.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9600 (--0-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CoreExtension::CreateConsumer(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  char v7; // [rsp+30h] [rbp-78h] BYREF
  int v8; // [rsp+34h] [rbp-74h]
  _BYTE v9[8]; // [rsp+38h] [rbp-70h] BYREF
  std::_Ref_count_base *v10; // [rsp+40h] [rbp-68h]
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-38h] BYREF
  char *v13; // [rsp+80h] [rbp-28h]
  int v14; // [rsp+88h] [rbp-20h]
  int v15; // [rsp+8Ch] [rbp-1Ch]

  v8 = 0;
  if ( a3 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IAction>::shared_ptr<Microsoft::Diagnostics::IAction>(a2);
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v12, "ETW");
      v15 = 0;
      v13 = &v7;
      v7 = 1;
      v14 = 1;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C136, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v4 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CETWConsumer>(v9);
    *a2 = *v4;
    a2[1] = v4[1];
    *v4 = 0LL;
    v4[1] = 0LL;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10, v5);
  }
  return a2;
}
