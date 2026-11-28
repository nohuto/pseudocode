/*
 * XREFs of ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001BE8
 * Callers:
 *     ??$make_unique@VCMatchEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCMatchEngine@Diagnostics@Microsoft@@U?$default_delete@VCMatchEngine@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180001B90 (--$make_unique@VCMatchEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCMatchEngine@D.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@2@XZ @ 0x180001CF8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CMatchEngine *__fastcall Microsoft::Diagnostics::CMatchEngine::CMatchEngine(
        Microsoft::Diagnostics::CMatchEngine *this,
        __int64 a2,
        __int64 a3)
{
  HANDLE EventW; // rax
  const char *v5; // r9
  char IsTestHookEnabled; // bl
  __int64 v7; // rdx
  unsigned int v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  Microsoft::Diagnostics::CMatchEngine *v11; // [rsp+30h] [rbp-38h]
  unsigned __int16 Src[16]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = -2LL;
  v11 = this;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *(_QWORD *)v9 = (char *)this + 16;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,bool>>>::_Buyheadnode(
                            this,
                            a2,
                            a3);
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x23,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      v5);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach(this, EventW);
  std::wstring::wstring(Src, L"SkipScenarioExpiration");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(Src);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(Src, v7, 0LL);
  if ( IsTestHookEnabled )
    *((_BYTE *)this + 40) = 1;
  *((_BYTE *)this + 43) = (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                                 L"%DiagtrackRegistryRoot%\\TestHooks",
                                 L"DisableMatchEngine",
                                 v9) >= 0;
  return this;
}
