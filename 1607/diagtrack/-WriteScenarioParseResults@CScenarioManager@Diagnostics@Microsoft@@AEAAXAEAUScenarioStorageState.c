/*
 * XREFs of ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BC954
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800BA6B4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180094324 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BC724 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     memcpy_s_0 @ 0x1800BE92C (memcpy_s_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults(
        Microsoft::Diagnostics::CScenarioManager *this,
        __int64 **a2)
{
  unsigned __int64 v3; // r14
  DWORD v4; // esi
  __int64 *v5; // rdi
  __int64 v6; // rax
  char *v7; // rbx
  __int64 v8; // r13
  unsigned int v9; // r15d
  const WCHAR *v10; // rcx
  char v11; // al
  int v12; // [rsp+28h] [rbp-49h] BYREF
  char Source[4]; // [rsp+2Ch] [rbp-45h] BYREF
  int *v14; // [rsp+30h] [rbp-41h] BYREF
  unsigned int *v15; // [rsp+38h] [rbp-39h] BYREF
  char v16; // [rsp+40h] [rbp-31h]
  void *Block[2]; // [rsp+48h] [rbp-29h] BYREF
  LPWSTR v18[4]; // [rsp+58h] [rbp-19h] BYREF
  WCHAR v19[16]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Block[1] = (void *)-2LL;
  v12 = 0;
  std::wstring::wstring((char *)v18, (char *)L"%DiagtrackStorageRoot%\\parse.dat");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v18);
  v14 = &v12;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v15, &v14);
  v3 = 17LL * *((unsigned int *)a2 + 2);
  if ( v3 > 0xFFFFFFFF )
  {
    v12 = -2147024362;
  }
  else
  {
    v12 = 0;
    std::make_unique<unsigned char [0]>(Block, (unsigned int)v3);
    v4 = 0;
    v5 = *a2;
    v6 = *v5;
    v14 = (int *)*v5;
    v7 = (char *)Block[0];
    while ( (__int64 *)v6 != v5 )
    {
      v8 = v6 + 28;
      if ( v4 >= (unsigned int)v3 )
        goto LABEL_11;
      if ( *(_BYTE *)(v6 + 45) )
      {
        memcpy_s_0(&v7[v4], (unsigned int)v3 - v4, (const void *const)(v6 + 28), 0x10uLL);
        v9 = v4 + 16;
        if ( v4 + 16 < v4 )
          goto LABEL_12;
        v12 = 0;
        if ( v9 >= (unsigned int)v3 )
        {
LABEL_11:
          v12 = -2147024785;
          goto LABEL_18;
        }
        Source[0] = *(_BYTE *)(v8 + 16);
        memcpy_s_0(&v7[v9], (unsigned int)v3 - v9, Source, 1uLL);
        v4 += 17;
        if ( v9 + 1 < v9 )
        {
LABEL_12:
          v12 = -2147024362;
          goto LABEL_18;
        }
        v12 = 0;
        if ( v4 > (unsigned int)v3 )
          goto LABEL_11;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++((__int64 *)&v14);
      v6 = (__int64)v14;
    }
    std::wstring::wstring((char *)v19, (char *)&pwsz);
    v10 = (const WCHAR *)v18;
    if ( v18[3] >= (LPWSTR)8 )
      v10 = v18[0];
    v12 = Microsoft::Diagnostics::Utils::WriteBytesToFile(v10, v7, v4, v19);
    std::wstring::_Tidy(v19, 1, 0LL);
    v11 = v16;
    if ( v12 >= 0 )
      v11 = 0;
    v16 = v11;
LABEL_18:
    if ( v7 )
      operator delete(v7);
  }
  if ( v16 )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      3162LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)*v15);
  std::wstring::_Tidy(v18, 1, 0LL);
}
