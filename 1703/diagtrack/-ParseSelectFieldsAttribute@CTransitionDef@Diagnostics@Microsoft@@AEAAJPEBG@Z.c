/*
 * XREFs of ?ParseSelectFieldsAttribute@CTransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x18012CFC4
 * Callers:
 *     ?Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@_NPEAVCParsingErrorInfo@23@@Z @ 0x18012C108 (-Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PE.c)
 * Callees:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x1800146A8 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800E5208 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAXAEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@34@@Z @ 0x18012B1B4 (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV123@@Z @ 0x18012CE0C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTransitionDef::ParseSelectFieldsAttribute(
        Microsoft::Diagnostics::CTransitionDef *this,
        const unsigned __int16 *a2)
{
  const wchar_t *v3; // rbx
  const wchar_t *v4; // rdi
  const wchar_t *v5; // rdx
  unsigned int v6; // eax
  char v7; // r12
  char v8; // r15
  void **v9; // r14
  bool v10; // si
  unsigned __int64 v11; // r8
  bool v12; // si
  bool v13; // si
  bool v14; // si
  void **v15; // rax
  char *v16; // rsi
  char *v17; // r14
  unsigned int v18; // edi
  char *v19; // rbx
  char *v20; // rsi
  __int64 v21; // rdx
  __int16 v23; // [rsp+28h] [rbp-59h] BYREF
  void *v24[2]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v25; // [rsp+40h] [rbp-41h]
  void *v26[3]; // [rsp+48h] [rbp-39h] BYREF
  void *v27[4]; // [rsp+60h] [rbp-21h] BYREF
  const void *Src[4]; // [rsp+80h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v27[3] = (void *)-2LL;
  Microsoft::Diagnostics::Utils::String::Split(v27, a2, L"|");
  v3 = (const wchar_t *)v27[0];
  v4 = (const wchar_t *)v27[1];
  while ( v3 != v4 )
  {
    if ( *((_QWORD *)v3 + 3) < 8uLL )
      v5 = v3;
    else
      v5 = *(const wchar_t **)v3;
    Microsoft::Diagnostics::Utils::String::Split(v26, v5, L"=");
    if ( ((char *)v26[1] - (char *)v26[0]) >> 5 != 2 || !*((_QWORD *)v26[0] + 6) )
    {
      v21 = 435LL;
LABEL_32:
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)v21,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
              (const char *)0x64A);
LABEL_33:
      std::vector<std::wstring>::_Tidy(v26);
      goto LABEL_35;
    }
    v6 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((_QWORD *)v26[0]);
    v7 = v6;
    if ( v6 >= 0x20 )
    {
      v21 = 441LL;
      goto LABEL_32;
    }
    v8 = 1;
    v9 = (void **)((char *)v26[0] + 32);
    std::wstring::wstring(Src, L"_firstOf:");
    v10 = Microsoft::Diagnostics::Utils::String::IStartsWith(v9, Src);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v10 )
    {
      v8 = 0;
      v11 = 9LL;
    }
    else
    {
      std::wstring::wstring(Src, L"_lastOf:");
      v12 = Microsoft::Diagnostics::Utils::String::IStartsWith(v9, Src);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v12 )
      {
        v8 = 1;
        v11 = 8LL;
      }
      else
      {
        std::wstring::wstring(Src, L"_commaList:");
        v13 = Microsoft::Diagnostics::Utils::String::IStartsWith(v9, Src);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v13 )
        {
          v8 = 2;
          v11 = 11LL;
        }
        else
        {
          std::wstring::wstring(Src, L"_pipeList:");
          v14 = Microsoft::Diagnostics::Utils::String::IStartsWith(v9, Src);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( !v14 )
            goto LABEL_18;
          v8 = 3;
          v11 = 10LL;
        }
      }
    }
    v15 = (void **)std::wstring::substr(v9, Src, v11, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(v9, v15);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
LABEL_18:
    *(_OWORD *)v24 = 0LL;
    v25 = 0LL;
    if ( !Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector((char *)v9, (__int64)v24) )
    {
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1DD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
              (const char *)0x64A);
      v19 = (char *)v24[0];
      if ( v24[0] )
      {
        v20 = (char *)v24[1];
        if ( v24[0] != v24[1] )
        {
          do
          {
            std::wstring::_Tidy_deallocate_only((__int64)v19);
            v19 += 40;
          }
          while ( v19 != v20 );
          v19 = (char *)v24[0];
        }
        std::_Deallocate(v19, (v25 - (__int64)v19) / 40, 0x28uLL);
        *(_OWORD *)v24 = 0LL;
        v25 = 0LL;
      }
      goto LABEL_33;
    }
    LOBYTE(v23) = v7;
    HIBYTE(v23) = v8;
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::emplace_back<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
      (__int64 *)this + 10,
      (__int64)v24,
      &v23);
    v16 = (char *)v24[0];
    if ( v24[0] )
    {
      v17 = (char *)v24[1];
      if ( v24[0] != v24[1] )
      {
        do
        {
          std::wstring::_Tidy_deallocate_only((__int64)v16);
          v16 += 40;
        }
        while ( v16 != v17 );
        v16 = (char *)v24[0];
      }
      std::_Deallocate(v16, (v25 - (__int64)v16) / 40, 0x28uLL);
      *(_OWORD *)v24 = 0LL;
      v25 = 0LL;
    }
    std::vector<std::wstring>::_Tidy(v26);
    v3 += 16;
  }
  v18 = 0;
LABEL_35:
  std::vector<std::wstring>::_Tidy(v27);
  return v18;
}
