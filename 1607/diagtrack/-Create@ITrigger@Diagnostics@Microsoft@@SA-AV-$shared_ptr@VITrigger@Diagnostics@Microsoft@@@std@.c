/*
 * XREFs of ?Create@ITrigger@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180101524
 * Callers:
 *     ?ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1800D7394 (-ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@XZ @ 0x1800312E0 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCETWTrigger@Diagn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITrigger::Create(_QWORD *a1)
{
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  _QWORD *v4; // rax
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
  if ( (unsigned int)_o__wcsicmp(L"etwtrigger") )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  else
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x1000000) != 0
      && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, "ETW");
      v14 = 0;
      v12 = &v6;
      v6 = 1;
      v13 = 1;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172656, v2, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v4 = std::make_shared<Microsoft::Diagnostics::CETWTrigger,>(&v8);
    *a1 = *v4;
    a1[1] = v4[1];
    *v4 = 0LL;
    v4[1] = 0LL;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  return a1;
}
