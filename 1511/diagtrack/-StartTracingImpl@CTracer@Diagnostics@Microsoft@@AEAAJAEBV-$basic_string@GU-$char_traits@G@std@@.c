/*
 * XREFs of ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA7F8
 * Callers:
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA790 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProfileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180086B64 (-InternalRelease@-$ComPtr@UIProfileCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIOnOffTransitionManager@@@?$ComPtr@UIControlManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOnOffTransitionManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DA384 (--$As@UIOnOffTransitionManager@@@-$ComPtr@UIControlManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x1800DA3D8 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 *     ?ReleaseTraceBuffer@CTracer@Diagnostics@Microsoft@@CAX_K@Z @ 0x1800DA454 (-ReleaseTraceBuffer@CTracer@Diagnostics@Microsoft@@CAX_K@Z.c)
 *     ?ReserveTraceBuffer@CTracer@Diagnostics@Microsoft@@CA_N_K@Z @ 0x1800DA494 (-ReserveTraceBuffer@CTracer@Diagnostics@Microsoft@@CA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CTracer::StartTracingImpl(_QWORD *a1, const OLECHAR *a2)
{
  char v4; // r8
  __int64 v5; // rdi
  __int64 *v6; // r13
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  OLECHAR *v11; // rdi
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 *v18; // r12
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rsi
  int v22; // eax
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  BSTR v26; // rdi
  int v27; // eax
  unsigned __int64 v28; // rsi
  int v29; // r14d
  int v30; // eax
  __int64 v31; // rdx
  __int64 v33; // [rsp+30h] [rbp-40h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v35; // [rsp+40h] [rbp-30h]
  _QWORD v36[2]; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::Diagnostics::CTracer *v37; // [rsp+58h] [rbp-18h] BYREF
  char v38; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  _QWORD *v40; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v41; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+58h] BYREF

  v36[1] = -2LL;
  v40 = a1;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v37, &v40);
  *((_BYTE *)a1 + 8) = v4;
  v35 = a1 + 5;
  v5 = a1[5];
  v6 = a1 + 6;
  Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease(a1 + 6);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v5 + 120LL))(v5, a1 + 6, 1LL);
  v8 = v7;
  if ( v7 == -984076288 )
  {
    Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease(a1 + 6);
    v7 = ((__int64 (__fastcall *)(_QWORD, GUID *, _QWORD, __int64, GUID *, _QWORD *))a1[4])(
           *a1,
           &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
           0LL,
           1LL,
           &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
           a1 + 6);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 217LL;
LABEL_57:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_58;
    }
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
    v10 = ((__int64 (__fastcall *)(_QWORD, GUID *, _QWORD, __int64, GUID *, _QWORD **))a1[4])(
            *a1,
            &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
            0LL,
            1LL,
            &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
            &v40);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE5,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v10);
LABEL_32:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
      goto LABEL_58;
    }
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const OLECHAR **)a2;
    ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrString, a2);
    v11 = bstrString;
    v12 = (*(__int64 (__fastcall **)(_QWORD *, BSTR))(*v40 + 208LL))(v40, bstrString);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 232LL;
LABEL_30:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)v13);
      goto LABEL_31;
    }
    LODWORD(v41) = 0;
    v15 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int64 *))(*v40 + 224LL))(v40, &v41);
    v8 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 237LL;
      goto LABEL_30;
    }
    if ( !Microsoft::Diagnostics::CTracer::ReserveTraceBuffer((unsigned int)v41) )
    {
      v8 = -2017128409;
      v13 = 2277838887LL;
      v14 = 245LL;
      goto LABEL_30;
    }
    a1[7] = (unsigned int)v41;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)*v6 + 56LL))(*v6, v40, 0xFFFFFFFFLL);
    v8 = v16;
    if ( v16 < 0 )
    {
      v13 = (unsigned int)v16;
      v14 = 248LL;
      goto LABEL_30;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)a1[5] + 72LL))(a1[5], *v6);
    v8 = v17;
    if ( v17 < 0 && v17 != -984076287 )
    {
      v13 = (unsigned int)v17;
      v14 = 254LL;
      goto LABEL_30;
    }
    if ( *((_BYTE *)a1 + 8) )
    {
      v42 = 0LL;
      v18 = v35;
      v19 = Microsoft::WRL::ComPtr<IControlManager>::As<IOnOffTransitionManager>(v35, &v42);
      v8 = v19;
      if ( v19 < 0 )
      {
        v20 = 262LL;
LABEL_23:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v20,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
LABEL_31:
        SysFreeString(v11);
        goto LABEL_32;
      }
      v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v42 + 56LL))(v42, *v6);
      v8 = v19;
      if ( v19 < 0 )
      {
        v20 = 263LL;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
    }
    else
    {
      v18 = v35;
    }
    v21 = *v18;
    Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease(v6);
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v21 + 120LL))(v21, v6, 0xFFFFFFFFLL);
    v8 = v22;
    if ( v22 >= 0 )
    {
      SysFreeString(v11);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
      goto LABEL_52;
    }
    v13 = (unsigned int)v22;
    v14 = 269LL;
    goto LABEL_30;
  }
  if ( v7 < 0 )
  {
    v9 = 337LL;
    goto LABEL_57;
  }
  Microsoft::Diagnostics::CTracer::ReleaseTraceBuffer(a1[7]);
  a1[7] = 0LL;
  bstrString = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&bstrString);
  v23 = (**(__int64 (__fastcall ***)(__int64, GUID *, BSTR *))*v6)(
          *v6,
          &GUID_dbf29874_763e_492f_8d36_9ae8dbd89a1c,
          &bstrString);
  v8 = v23;
  if ( v23 < 0 )
  {
    v24 = (unsigned int)v23;
    v25 = 290LL;
    goto LABEL_54;
  }
  v26 = bstrString;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
  v27 = (*(__int64 (__fastcall **)(BSTR, __int64 *))(*(_QWORD *)v26 + 80LL))(v26, &v33);
  v8 = v27;
  if ( v27 < 0 )
  {
    v24 = (unsigned int)v27;
    v25 = 296LL;
    goto LABEL_54;
  }
  v28 = 0LL;
  do
  {
    v42 = 0LL;
    LODWORD(v41) = 0;
    v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, unsigned __int64 *))(*(_QWORD *)v33 + 56LL))(
            v33,
            1LL,
            v36,
            &v41);
    if ( (_DWORD)v41 != 1 )
      goto LABEL_43;
    LODWORD(v40) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
    v30 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v36[0])(
            v36[0],
            &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
            &v42);
    v8 = v30;
    if ( v30 < 0 )
    {
      v31 = 311LL;
      goto LABEL_47;
    }
    v30 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v42 + 224LL))(v42, &v40);
    v8 = v30;
    if ( v30 < 0 )
    {
      v31 = 312LL;
LABEL_47:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v31,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v30);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
      goto LABEL_55;
    }
    v28 += (unsigned int)v40;
LABEL_43:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
  }
  while ( !v29 );
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x13D,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v29);
    v8 = v29;
    goto LABEL_55;
  }
  if ( !Microsoft::Diagnostics::CTracer::ReserveTraceBuffer(v28) )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v35 + 88LL))(*v35, *v6);
    v8 = -2017128409;
    v24 = 2277838887LL;
    v25 = 330LL;
LABEL_54:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      (const char *)v24);
LABEL_55:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&bstrString);
    goto LABEL_58;
  }
  a1[7] = v28;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&bstrString);
LABEL_52:
  v38 = 0;
  v8 = 0;
LABEL_58:
  if ( v38 )
    Microsoft::Diagnostics::CTracer::CancelTracing(v37);
  return v8;
}
