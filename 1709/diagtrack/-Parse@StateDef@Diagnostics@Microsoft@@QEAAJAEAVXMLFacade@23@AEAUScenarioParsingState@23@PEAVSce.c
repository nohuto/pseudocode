/*
 * XREFs of ?Parse@StateDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@PEAVParsingErrorInfo@23@@Z @ 0x1800FA1C8
 * Callers:
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F7DD8 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED8A8 (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1800F5874 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ??$emplace_back@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800FA084 (--$emplace_back@V-$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VTransitio.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StateDef::Parse(
        Microsoft::Diagnostics::StateDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ScenarioStateModelDef *a4,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a5)
{
  struct Microsoft::Diagnostics::ScenarioParsingState *v5; // r12
  int v8; // r13d
  unsigned int Element; // ebx
  const char *v10; // r9
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  _QWORD *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // r12
  __int64 v21; // rcx
  void *v22; // rbx
  bool v23; // di
  _DWORD *CurrentFilePosition; // rax
  unsigned int v25; // ebx
  bool i; // [rsp+30h] [rbp-A8h]
  void *Block; // [rsp+38h] [rbp-A0h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v28; // [rsp+40h] [rbp-98h] BYREF
  struct Microsoft::Diagnostics::ScenarioStateModelDef *v29; // [rsp+48h] [rbp-90h]
  __int64 v30; // [rsp+50h] [rbp-88h]
  _QWORD v31[3]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-68h]
  _QWORD v33[4]; // [rsp+78h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v30 = -2LL;
  v29 = a4;
  v5 = a3;
  v28 = a3;
  v8 = 0;
  LODWORD(Block) = 0;
  try
  {
    v23 = *(_BYTE *)this == 0xFA;
    for ( i = v23; ; v23 = i )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element);
        return Element;
      }
      v31[2] = 0LL;
      v32 = 7LL;
      LOWORD(v31[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v31);
      std::wstring::wstring((char *)v33, L"transition");
      v11 = (const wchar_t *)v31;
      if ( v32 >= 8 )
        v11 = (const wchar_t *)v31[0];
      v12 = (const wchar_t *)v33;
      if ( v33[3] >= 8uLL )
        v12 = (const wchar_t *)v33[0];
      v13 = _o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate((__int64)v33);
      if ( !v13 )
      {
        if ( a5 )
        {
          CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v28);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 1600LL, *(_QWORD *)CurrentFilePosition, 4000LL);
        }
        v25 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x56,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v25;
      }
      v14 = operator new(0x70uLL);
      v14[2] = 0LL;
      v14[3] = 7LL;
      *(_WORD *)v14 = 0;
      v14[4] = 0LL;
      v14[5] = 0LL;
      v14[6] = 0LL;
      v14[7] = 0LL;
      v14[8] = 0LL;
      v14[9] = 0LL;
      v14[10] = 0LL;
      v14[11] = 0LL;
      v14[12] = 0LL;
      *((_WORD *)v14 + 52) = 1;
      Block = v14;
      v8 |= 1u;
      v15 = Microsoft::Diagnostics::TransitionDef::Parse(
              (Microsoft::Diagnostics::TransitionDef *)v14,
              a2,
              v5,
              v29,
              v23,
              a5);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::TransitionDef::~TransitionDef((Microsoft::Diagnostics::TransitionDef *)v14);
        operator delete(v14);
        std::wstring::_Tidy_deallocate((__int64)v31);
        return v16;
      }
      v18 = v14[5];
      if ( v18 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) == 1 )
          break;
      }
LABEL_21:
      std::vector<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>(
        (unsigned __int64 *)this + 1,
        (__int64 *)&Block);
      v22 = Block;
      if ( Block )
      {
        Microsoft::Diagnostics::TransitionDef::~TransitionDef((Microsoft::Diagnostics::TransitionDef *)Block);
        operator delete(v22);
      }
      std::wstring::_Tidy_deallocate((__int64)v31);
    }
    v19 = *((_QWORD *)this + 1);
    v20 = *((_QWORD *)this + 2);
    while ( 1 )
    {
      if ( v19 == v20 )
      {
        v5 = v28;
        goto LABEL_21;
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
      (void *)0x48,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
      (const char *)0x87C51033LL);
    if ( v14 )
    {
      Microsoft::Diagnostics::TransitionDef::~TransitionDef((Microsoft::Diagnostics::TransitionDef *)v14);
      operator delete(v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v31);
    result = 2277838899LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           v10);
  }
  return result;
}
