/*
 * XREFs of ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071C64
 * Callers:
 *     ?Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180071870 (-Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800CB004 (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingError.c)
 *     ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7F48 (-AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x18001E85C (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18002DFC4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18002DFF4 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x18005B4B0 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ?Base64Decode@ATL@@YAHPEBDHPEAEPEAH@Z @ 0x180071D80 (-Base64Decode@ATL@@YAHPEBDHPEAEPEAH@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::DecodeStringFromBase64(__int64 *a1)
{
  unsigned __int8 *v2; // r8
  const char *v3; // rcx
  void **v4; // rax
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-88h]
  int v7; // [rsp+20h] [rbp-88h] BYREF
  __int64 v8; // [rsp+28h] [rbp-80h]
  unsigned __int8 *v9[4]; // [rsp+30h] [rbp-78h] BYREF
  char *v10[2]; // [rsp+50h] [rbp-58h] BYREF
  int v11[2]; // [rsp+60h] [rbp-48h]
  unsigned __int64 v12; // [rsp+68h] [rbp-40h]
  void *v13[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v8 = -2LL;
  try
  {
    if ( a1[2] )
    {
      Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v10, a1, 0);
      v7 = v11[0];
      std::string::string((__int64)v9);
      v2 = (unsigned __int8 *)v9;
      if ( v9[3] >= (unsigned __int8 *)0x10 )
        v2 = v9[0];
      v3 = (const char *)v10;
      if ( v12 >= 0x10 )
        v3 = v10[0];
      if ( (unsigned int)ATL::Base64Decode(v3, v11[0], v2, &v7) )
      {
        std::string::resize(v9, v7);
        v4 = (void **)Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v13, (__int64 *)v9);
        std::wstring::operator=((void **)a1, v4);
        std::wstring::_Tidy(v13, 1, 0LL);
        std::string::_Tidy((void **)v9, 1, 0LL);
        std::string::_Tidy((void **)v10, 1, 0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7C9,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)0x80004005LL);
        std::string::_Tidy((void **)v9, 1, 0LL);
        std::string::_Tidy((void **)v10, 1, 0LL);
        result = 2147500037LL;
      }
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException((wil *)a1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D2,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v7,
      v6);
    return (unsigned int)v7;
  }
  return result;
}
