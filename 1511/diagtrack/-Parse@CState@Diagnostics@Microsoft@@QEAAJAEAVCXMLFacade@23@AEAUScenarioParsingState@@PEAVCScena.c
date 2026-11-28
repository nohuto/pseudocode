/*
 * XREFs of ?Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x180037830
 * Callers:
 *     ?Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004B260 (-Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800377B4 (-_Reserve@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$make_shared@VCTransition@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@0@XZ @ 0x180037BE0 (--$make_shared@VCTransition@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCTransition@Diagnost.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180037C84 (-_Reallocate@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18004D170 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800B84A4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Xlen@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800DF6D4 (-_Xlen@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$allocator.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CState::Parse(
        Microsoft::Diagnostics::CState *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CScenarioStateModel *a4,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a5)
{
  struct Microsoft::Diagnostics::CScenarioStateModel *v5; // rsi
  struct ScenarioParsingState *v6; // rdi
  unsigned int Element; // ebx
  wchar_t **v10; // rcx
  wchar_t **v11; // rax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  int v15; // eax
  unsigned int v16; // ebx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 *v20; // rdi
  _QWORD *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rdx
  Microsoft::Diagnostics::CTransition **v28; // rdi
  std::_Ref_count_base *v29; // rsi
  Microsoft::Diagnostics::CTransition *v30; // r14
  std::_Ref_count_base *v31; // rcx
  std::_Ref_count_base *v32; // rdi
  __int64 v33; // rdx
  struct Microsoft::Diagnostics::CParsingErrorInfo *v35; // [rsp+20h] [rbp-81h]
  Microsoft::Diagnostics::CTransition *v36; // [rsp+30h] [rbp-71h] BYREF
  std::_Ref_count_base *v37; // [rsp+38h] [rbp-69h]
  __int64 v38; // [rsp+40h] [rbp-61h]
  struct Microsoft::Diagnostics::CScenarioStateModel *v39; // [rsp+48h] [rbp-59h]
  struct ScenarioParsingState *v40; // [rsp+50h] [rbp-51h]
  __int64 v41; // [rsp+58h] [rbp-49h]
  _BYTE v42[8]; // [rsp+60h] [rbp-41h] BYREF
  wchar_t *String1[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v44; // [rsp+78h] [rbp-29h]
  unsigned __int64 v45; // [rsp+80h] [rbp-21h]
  wchar_t *String2[3]; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int64 v47; // [rsp+A0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v41 = -2LL;
  v5 = a4;
  v39 = a4;
  v6 = a3;
  v40 = a3;
  Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
  if ( Element )
  {
LABEL_48:
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x75,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\state.cpp",
        (const char *)Element);
      return Element;
    }
  }
  else
  {
    while ( 1 )
    {
      v47 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v45 = 7LL;
      v44 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::_Copy(String1);
      v10 = String1;
      if ( v45 >= 8 )
        v10 = (wchar_t **)String1[0];
      *(_OWORD *)v10 = *(_OWORD *)L"transition";
      *((_DWORD *)v10 + 4) = *(_DWORD *)L"on";
      v44 = 10LL;
      v11 = String1;
      if ( v45 >= 8 )
        v11 = (wchar_t **)String1[0];
      *((_WORD *)v11 + 10) = 0;
      v12 = (const wchar_t *)String2;
      if ( v47 >= 8 )
        v12 = String2[0];
      v13 = (const wchar_t *)String1;
      if ( v45 >= 8 )
        v13 = String1[0];
      v14 = _wcsicmp(v13, v12) == 0;
      if ( v45 >= 8 )
        operator delete(String1[0]);
      if ( !v14 )
        break;
      std::make_shared<Microsoft::Diagnostics::CTransition>(&v36);
      v15 = Microsoft::Diagnostics::CTransition::Parse(v36, a2, v6, v5, a5);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x65,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\state.cpp",
          (const char *)(unsigned int)v15);
        if ( v37 )
          std::_Ref_count_base::_Decref(v37);
        goto LABEL_47;
      }
      v17 = *((_QWORD *)this + 2);
      if ( (unsigned __int64)&v36 >= v17 || (v18 = *((_QWORD *)this + 1), v18 > (unsigned __int64)&v36) )
      {
        v22 = *((_QWORD *)this + 3);
        if ( v17 == v22 && !((__int64)(v22 - v17) >> 4) )
        {
          v23 = *((_QWORD *)this + 1);
          v24 = (__int64)(v17 - v23) >> 4;
          if ( v24 == 0xFFFFFFFFFFFFFFFLL )
            std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Xlen();
          v25 = v24 + 1;
          v26 = (v22 - v23) >> 4;
          v27 = (v26 >> 1) + v26;
          if ( 0xFFFFFFFFFFFFFFFLL - (v26 >> 1) < v26 )
            v27 = 0LL;
          if ( v27 < v25 )
            v27 = v25;
          std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::_Reallocate((char *)this + 8, v27);
        }
        v28 = (Microsoft::Diagnostics::CTransition **)*((_QWORD *)this + 2);
        if ( v28 )
        {
          *v28 = 0LL;
          v28[1] = 0LL;
          v29 = v37;
          v30 = v36;
          if ( v37 )
            _InterlockedIncrement((volatile signed __int32 *)v37 + 2);
          v31 = v28[1];
          if ( v31 )
            std::_Ref_count_base::_Decref(v31);
          v28[1] = v29;
          *v28 = v30;
          v5 = v39;
        }
      }
      else
      {
        v19 = (unsigned __int64)&v36 - v18;
        if ( v17 == *((_QWORD *)this + 3) )
          std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::_Reserve((_QWORD *)this + 1);
        v20 = (__int64 *)(*((_QWORD *)this + 1) + (v19 & 0xFFFFFFFFFFFFFFF0uLL));
        v21 = (_QWORD *)*((_QWORD *)this + 2);
        if ( v21 )
          std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v21, v20);
      }
      *((_QWORD *)this + 2) += 16LL;
      v32 = v37;
      if ( v37 && _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(std::_Ref_count_base *))v32)(v32);
        std::_Ref_count_base::_Decwref(v32);
      }
      if ( v47 >= 8 )
        operator delete(String2[0]);
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        goto LABEL_48;
      v6 = v40;
    }
    if ( a5 )
    {
      v38 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v42);
      v35 = (struct Microsoft::Diagnostics::CParsingErrorInfo *)L"transition";
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a5, 1600LL, v38, 4000LL);
    }
    v16 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x70,
            (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\state.cpp",
            (const char *)0x64A,
            (unsigned int)v35);
LABEL_47:
    LOBYTE(v33) = 1;
    std::wstring::_Tidy(String2, v33, 0LL);
    return v16;
  }
}
