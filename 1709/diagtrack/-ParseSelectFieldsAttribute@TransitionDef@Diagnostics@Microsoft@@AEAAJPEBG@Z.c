/*
 * XREFs of ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x1800F69A8
 * Callers:
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1800F5874 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180059C00 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180066B78 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAXAEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@34@@Z @ 0x1800F49B4 (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV123@@Z @ 0x1800F67F4 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute(
        Microsoft::Diagnostics::TransitionDef *this,
        wchar_t *a2)
{
  __int64 v2; // rbx
  __int64 v3; // r13
  unsigned int v4; // r14d
  wchar_t *v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax
  char v8; // r12
  char v9; // r15
  _QWORD *v10; // rsi
  bool v11; // di
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  _QWORD *v15; // rdx
  const void *v16; // rdx
  bool v17; // di
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  _QWORD *v20; // rdx
  bool v21; // di
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  _QWORD *v24; // rdx
  bool v25; // di
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  _QWORD *v28; // rdx
  __int64 v29; // rdx
  __int16 v31; // [rsp+20h] [rbp-69h] BYREF
  Microsoft::Diagnostics::TransitionDef *v32; // [rsp+28h] [rbp-61h]
  __int128 v33; // [rsp+30h] [rbp-59h] BYREF
  __int64 v34; // [rsp+40h] [rbp-49h]
  __int64 v35[3]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v36[4]; // [rsp+60h] [rbp-29h] BYREF
  char v37[16]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v38; // [rsp+90h] [rbp+7h]
  __int64 v39; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v36[3] = -2LL;
  v32 = this;
  Microsoft::Diagnostics::Utils::String::Split(v36, a2, L"|");
  v2 = v36[0];
  v3 = v36[1];
  v4 = 0;
  while ( v2 != v3 )
  {
    v5 = (wchar_t *)v2;
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v5 = *(wchar_t **)v2;
    Microsoft::Diagnostics::Utils::String::Split(v35, v5, L"=");
    v6 = v35[0];
    if ( (v35[1] - v35[0]) >> 5 != 2 || !*(_QWORD *)(v35[0] + 48) )
    {
      v29 = 497LL;
LABEL_48:
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v29,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
             (const char *)0x64A);
LABEL_49:
      std::vector<std::wstring>::_Tidy((__int64)v35);
      break;
    }
    if ( *(_QWORD *)(v35[0] + 24) >= 8uLL )
      v6 = *(_QWORD *)v35[0];
    v7 = _o__wcstoui64(v6, 0LL, 0LL);
    v8 = v7;
    if ( v7 >= 0x20 )
    {
      v29 = 503LL;
      goto LABEL_48;
    }
    v9 = 1;
    v10 = (_QWORD *)(v35[0] + 32);
    std::wstring::wstring(v37, L"_firstOf:");
    v11 = Microsoft::Diagnostics::Utils::String::IStartsWith(v10, v37);
    std::wstring::_Tidy_deallocate((__int64)v37);
    if ( v11 )
    {
      v9 = 0;
      v38 = 0LL;
      v39 = 7LL;
      *(_WORD *)v37 = 0;
      v12 = v10[2];
      if ( v12 < 9 )
      {
        std::_Xout_of_range("invalid string position");
        __debugbreak();
      }
      v13 = v12 - 9;
      v14 = -1LL;
      if ( v13 != -1LL )
        v14 = v13;
      v15 = v10;
      if ( v10[3] >= 8uLL )
        v15 = (_QWORD *)*v10;
      v16 = (char *)v15 + 18;
    }
    else
    {
      std::wstring::wstring(v37, L"_lastOf:");
      v17 = Microsoft::Diagnostics::Utils::String::IStartsWith(v10, v37);
      std::wstring::_Tidy_deallocate((__int64)v37);
      if ( v17 )
      {
        v9 = 1;
        v38 = 0LL;
        v39 = 7LL;
        *(_WORD *)v37 = 0;
        v18 = v10[2];
        if ( v18 < 8 )
        {
          std::_Xout_of_range("invalid string position");
          __debugbreak();
        }
        v19 = v18 - 8;
        v14 = -1LL;
        if ( v19 != -1LL )
          v14 = v19;
        v20 = v10;
        if ( v10[3] >= 8uLL )
          v20 = (_QWORD *)*v10;
        v16 = v20 + 2;
      }
      else
      {
        std::wstring::wstring(v37, L"_commaList:");
        v21 = Microsoft::Diagnostics::Utils::String::IStartsWith(v10, v37);
        std::wstring::_Tidy_deallocate((__int64)v37);
        if ( v21 )
        {
          v9 = 2;
          v38 = 0LL;
          v39 = 7LL;
          *(_WORD *)v37 = 0;
          v22 = v10[2];
          if ( v22 < 0xB )
          {
            std::_Xout_of_range("invalid string position");
            __debugbreak();
          }
          v23 = v22 - 11;
          v14 = -1LL;
          if ( v23 != -1LL )
            v14 = v23;
          v24 = v10;
          if ( v10[3] >= 8uLL )
            v24 = (_QWORD *)*v10;
          v16 = (char *)v24 + 22;
        }
        else
        {
          std::wstring::wstring(v37, L"_pipeList:");
          v25 = Microsoft::Diagnostics::Utils::String::IStartsWith(v10, v37);
          std::wstring::_Tidy_deallocate((__int64)v37);
          if ( !v25 )
            goto LABEL_39;
          v9 = 3;
          v38 = 0LL;
          v39 = 7LL;
          *(_WORD *)v37 = 0;
          v26 = v10[2];
          if ( v26 < 0xA )
          {
            std::_Xout_of_range("invalid string position");
LABEL_45:
            v4 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x21B,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
                   (const char *)0x64A);
            std::vector<ValueTypePair>::_Tidy(&v33);
            goto LABEL_49;
          }
          v27 = v26 - 10;
          v14 = -1LL;
          if ( v27 != -1LL )
            v14 = v27;
          v28 = v10;
          if ( v10[3] >= 8uLL )
            v28 = (_QWORD *)*v10;
          v16 = (char *)v28 + 20;
        }
      }
    }
    std::wstring::assign(v37, v16, v14);
    std::wstring::operator=(v10, (__int64)v37);
    std::wstring::_Tidy_deallocate((__int64)v37);
LABEL_39:
    v33 = 0LL;
    v34 = 0LL;
    if ( !Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v10, (__int64)&v33) )
      goto LABEL_45;
    LOBYTE(v31) = v8;
    HIBYTE(v31) = v9;
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::emplace_back<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
      (__int64 *)v32 + 10,
      (__int64)&v33,
      &v31);
    std::vector<ValueTypePair>::_Tidy(&v33);
    std::vector<std::wstring>::_Tidy((__int64)v35);
    v2 += 32LL;
  }
  std::vector<std::wstring>::_Tidy((__int64)v36);
  return v4;
}
