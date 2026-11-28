/*
 * XREFs of ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000EB44
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?MergeShutdownTrace@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180152038 (-MergeShutdownTrace@CTracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18015228C (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180152908 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA.c)
 *     ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180153010 (-UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800025D8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTracer::InitializeWpr(Microsoft::Diagnostics::CTracer *this)
{
  const char *v2; // r9
  int v3; // eax
  unsigned int v4; // edi
  Microsoft::Diagnostics::CTracer *v5; // rdx
  _QWORD *bstr; // rdi
  __int64 v7; // rcx
  int v8; // edi
  void *v9; // rbx
  __int64 result; // rax
  unsigned int v11; // edi
  void *Src; // rbx
  int v13; // eax
  void *v14; // rbx
  int v15; // eax
  void *v16; // rbx
  int v17; // eax
  _QWORD *v18; // rdi
  int v19; // eax
  int v20; // [rsp+20h] [rbp-6F8h]
  int v21; // [rsp+20h] [rbp-6F8h]
  int v22; // [rsp+20h] [rbp-6F8h]
  int v23; // [rsp+20h] [rbp-6F8h]
  int v24; // [rsp+20h] [rbp-6F8h]
  int v25; // [rsp+40h] [rbp-6D8h] BYREF
  void *v26; // [rsp+48h] [rbp-6D0h] BYREF
  char v27; // [rsp+50h] [rbp-6C8h]
  BSTR v28; // [rsp+58h] [rbp-6C0h] BYREF
  int *v29; // [rsp+60h] [rbp-6B8h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp-6B0h] BYREF
  __int64 v31[2]; // [rsp+70h] [rbp-6A8h] BYREF
  __int64 v32[2]; // [rsp+80h] [rbp-698h] BYREF
  __int64 v33[2]; // [rsp+90h] [rbp-688h] BYREF
  __int64 v34[3]; // [rsp+A0h] [rbp-678h] BYREF
  int v35; // [rsp+B8h] [rbp-660h] BYREF
  int v36; // [rsp+C8h] [rbp-650h] BYREF
  int v37; // [rsp+D8h] [rbp-640h] BYREF
  int v38; // [rsp+E8h] [rbp-630h] BYREF
  void **v39; // [rsp+100h] [rbp-618h] BYREF
  int v40; // [rsp+108h] [rbp-610h] BYREF
  int v41; // [rsp+210h] [rbp-508h] BYREF
  void **v42; // [rsp+280h] [rbp-498h] BYREF
  int v43; // [rsp+288h] [rbp-490h] BYREF
  int v44; // [rsp+390h] [rbp-388h] BYREF
  void **v45; // [rsp+400h] [rbp-318h] BYREF
  int v46; // [rsp+408h] [rbp-310h] BYREF
  int v47; // [rsp+510h] [rbp-208h] BYREF
  void **v48; // [rsp+580h] [rbp-198h] BYREF
  int v49; // [rsp+588h] [rbp-190h] BYREF
  int v50; // [rsp+690h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+0h]

  v34[2] = -2LL;
  try
  {
    v25 = 0;
    v29 = &v25;
    wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v26, &v29);
    if ( *((_BYTE *)this + 64) )
    {
      v11 = v25;
      if ( v27 )
      {
        Src = v26;
        if ( *(int *)v26 < 0 )
        {
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)&v39,
            L"Tracer_FailedToInitializeTracer_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v39 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          v31[0] = (__int64)L"ErrorCode";
          v31[1] = 9LL;
          JsonBuilder::AddValue((int)&v40, (int)&v35, 0, (int)&v41, (__int64)v31, 247, 4, Src);
          v13 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v39,
                  1);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x40,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v13,
              v21);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v39);
        }
      }
      result = v11;
    }
    else
    {
      v3 = WPRCDisableBuiltinProfiles();
      v4 = v3;
      v25 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x4A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v3,
          v20);
        if ( v27 )
        {
          v14 = v26;
          if ( *(int *)v26 < 0 )
          {
            Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
              (__int64)&v42,
              L"Tracer_FailedToInitializeTracer_0",
              0x400000000000LL,
              0,
              0,
              0,
              0);
            v42 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
            v32[0] = (__int64)L"ErrorCode";
            v32[1] = 9LL;
            JsonBuilder::AddValue((int)&v43, (int)&v36, 0, (int)&v44, (__int64)v32, 247, 4, v14);
            v15 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                    (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v42,
                    1);
            if ( v15 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x40,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                (const char *)(unsigned int)v15,
                v22);
            Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v42);
          }
        }
        result = v4;
      }
      else
      {
        if ( *((_QWORD *)this + 3) < 8uLL )
          v5 = this;
        else
          v5 = *(Microsoft::Diagnostics::CTracer **)this;
        bstr = wil::make_bstr(&bstrString, (__int64)v5);
        v7 = *((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = 0LL;
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v8 = WPRCCreateInstanceUnderInstanceName(*bstr, &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3, 0LL, 1LL);
        v25 = v8;
        if ( bstrString )
        {
          SysFreeString(bstrString);
          v8 = v25;
        }
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x53,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v8,
            (int)&GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205);
          if ( v27 )
          {
            v16 = v26;
            if ( *(int *)v26 < 0 )
            {
              Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                (__int64)&v45,
                L"Tracer_FailedToInitializeTracer_0",
                0x400000000000LL,
                0,
                0,
                0,
                0);
              v45 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
              v33[0] = (__int64)L"ErrorCode";
              v33[1] = 9LL;
              JsonBuilder::AddValue((int)&v46, (int)&v37, 0, (int)&v47, (__int64)v33, 247, 4, v16);
              v17 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v45,
                      1);
              if ( v17 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x40,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                  (const char *)(unsigned int)v17,
                  v23);
              Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v45);
            }
          }
          result = (unsigned int)v8;
        }
        else
        {
          if ( *((_QWORD *)this + 6) )
          {
            v18 = (_QWORD *)((char *)this + 32);
            Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)this + 32);
            if ( *((_QWORD *)this + 7) >= 8uLL )
              v18 = (_QWORD *)*v18;
            wil::make_bstr(&v28, (__int64)v18);
            (*(void (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 9) + 152LL))(*((_QWORD *)this + 9), v28);
            if ( v28 )
              SysFreeString(v28);
          }
          *((_BYTE *)this + 64) = 1;
          if ( v27 )
          {
            v9 = v26;
            if ( *(int *)v26 < 0 )
            {
              Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                (__int64)&v48,
                L"Tracer_FailedToInitializeTracer_0",
                0x400000000000LL,
                0,
                0,
                0,
                0);
              v48 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
              v34[0] = (__int64)L"ErrorCode";
              v34[1] = 9LL;
              JsonBuilder::AddValue((int)&v49, (int)&v38, 0, (int)&v50, (__int64)v34, 247, 4, v9);
              v19 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v48,
                      1);
              if ( v19 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x40,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                  (const char *)(unsigned int)v19,
                  v24);
              Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v48);
            }
          }
          result = 0LL;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v2);
  }
  return result;
}
