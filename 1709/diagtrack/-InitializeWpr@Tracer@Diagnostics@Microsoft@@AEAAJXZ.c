/*
 * XREFs of ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010F688
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F8B0 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180110834 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180110F88 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x1800E85D8 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E87C8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180111214 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::InitializeWpr(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // edi
  Microsoft::Diagnostics::Tracer *v8; // rdx
  _QWORD *bstr; // rdi
  __int64 v10; // rcx
  int v11; // edi
  _QWORD *v12; // rdi
  BSTR v13; // [rsp+40h] [rbp-348h] BYREF
  BSTR bstrString[3]; // [rsp+48h] [rbp-340h] BYREF
  _BYTE v15[768]; // [rsp+60h] [rbp-328h] BYREF
  char v16; // [rsp+360h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  try
  {
    if ( *((_BYTE *)this + 64) )
    {
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
        (__int64)v15,
        (__int64)L"Tracer_FailedToInitializeTracer_0");
      v16 = 1;
      v6 = WPRCDisableBuiltinProfiles();
      v7 = v6;
      if ( v6 >= 0 )
      {
        v8 = this;
        if ( *((_QWORD *)this + 3) >= 8uLL )
          v8 = *(Microsoft::Diagnostics::Tracer **)this;
        bstr = (_QWORD *)wil::make_bstr(bstrString, v8);
        v10 = *((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = 0LL;
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        v11 = WPRCCreateInstanceUnderInstanceName(
                *bstr,
                &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
                0LL,
                1LL,
                &GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205,
                (char *)this + 72);
        if ( bstrString[0] )
          SysFreeString(bstrString[0]);
        if ( v11 >= 0 )
        {
          v12 = (_QWORD *)((char *)this + 32);
          if ( *((_QWORD *)this + 6) )
          {
            Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 16, 0LL);
            if ( *((_QWORD *)this + 7) >= 8uLL )
              v12 = (_QWORD *)*v12;
            wil::make_bstr(&v13, v12);
            (*(void (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 9) + 152LL))(*((_QWORD *)this + 9), v13);
            if ( v13 )
              SysFreeString(v13);
          }
          *((_BYTE *)this + 64) = 1;
          v16 = 0;
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v15);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x70,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v15);
          result = (unsigned int)v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x68,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v15);
        result = v7;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           a4);
  }
  return result;
}
