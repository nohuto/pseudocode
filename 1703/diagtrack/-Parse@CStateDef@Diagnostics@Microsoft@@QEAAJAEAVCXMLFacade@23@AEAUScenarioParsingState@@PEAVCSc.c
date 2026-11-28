/*
 * XREFs of ?Parse@CStateDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@PEAVCParsingErrorInfo@23@@Z @ 0x180135F3C
 * Callers:
 *     ?Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18012E508 (-Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180124D34 (--_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@_NPEAVCParsingErrorInfo@23@@Z @ 0x18012C108 (-Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PE.c)
 *     ??$emplace_back@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180135D8C (--$emplace_back@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 *     ??$make_unique@VCTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135ED4 (--$make_unique@VCTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCTransitionDef.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CStateDef::Parse(
        Microsoft::Diagnostics::CStateDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CScenarioStateModelDef *a4,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a5)
{
  struct Microsoft::Diagnostics::CScenarioStateModelDef *v5; // rdi
  bool v9; // r12
  unsigned int Element; // ebx
  const char *v11; // r9
  _QWORD *v12; // rdx
  const void **v13; // rcx
  bool v14; // bl
  int v15; // eax
  unsigned int v16; // ebx
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rcx
  _DWORD *CurrentFilePosition; // rax
  unsigned int v23; // ebx
  Microsoft::Diagnostics::CTransitionDef *v24; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v25[2]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v26[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-68h]
  const void *Src[4]; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25[1] = -2LL;
  v5 = a4;
  v25[0] = a4;
  try
  {
    v9 = *(_BYTE *)this == 0xFA;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x69,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element);
        return Element;
      }
      v26[2] = 0LL;
      v27 = 7LL;
      LOWORD(v26[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v26);
      std::wstring::wstring(Src, L"transition");
      v12 = v26;
      if ( v27 >= 8 )
        v12 = (_QWORD *)v26[0];
      v13 = Src;
      if ( Src[3] >= (const void *)8 )
        v13 = (const void **)Src[0];
      v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( !v14 )
      {
        if ( a5 )
        {
          CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v25);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a5, 1600LL, *(_QWORD *)CurrentFilePosition, 4000LL);
        }
        v23 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x64,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate_only((__int64)v26);
        return v23;
      }
      std::make_unique<Microsoft::Diagnostics::CTransitionDef,>(&v24);
      v15 = Microsoft::Diagnostics::CTransitionDef::Parse((void **)v24, a2, a3, v5, v9, a5);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x49,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)(unsigned int)v15);
        if ( v24 )
          Microsoft::Diagnostics::CTransitionDef::`scalar deleting destructor'(v24);
        std::wstring::_Tidy_deallocate_only((__int64)v26);
        return v16;
      }
      v18 = *((_QWORD *)v24 + 5);
      if ( v18 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) == 1 )
          break;
      }
LABEL_23:
      std::vector<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>(
        (unsigned __int64 *)this + 1,
        (__int64 *)&v24);
      if ( v24 )
        Microsoft::Diagnostics::CTransitionDef::`scalar deleting destructor'(v24);
      std::wstring::_Tidy_deallocate_only((__int64)v26);
    }
    v19 = *((_QWORD *)this + 1);
    v20 = *((_QWORD *)this + 2);
    while ( 1 )
    {
      if ( v19 == v20 )
      {
        v5 = (struct Microsoft::Diagnostics::CScenarioStateModelDef *)v25[0];
        goto LABEL_23;
      }
      v21 = *(_QWORD *)(*(_QWORD *)v19 + 40LL);
      if ( v21 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21) == 1 )
          break;
      }
      v19 += 8LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
      (const char *)0x87C51033LL);
    if ( v24 )
      Microsoft::Diagnostics::CTransitionDef::`scalar deleting destructor'(v24);
    std::wstring::_Tidy_deallocate_only((__int64)v26);
    result = 2277838899LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           v11);
  }
  return result;
}
