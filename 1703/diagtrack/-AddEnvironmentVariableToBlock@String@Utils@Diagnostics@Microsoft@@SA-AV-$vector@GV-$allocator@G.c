/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@1@Z @ 0x180192C84
 * Callers:
 *     ?Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800858E0 (-Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXAEBG@Z @ 0x1801905EC (--$emplace_back@AEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXAEBG@Z.c)
 *     ?_Reallocate_exactly@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K@Z @ 0x180196024 (-_Reallocate_exactly@-$vector@GV-$allocator@G@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        _QWORD *a1,
        _WORD *a2,
        LPCWSTR *a3,
        LPCWSTR *a4)
{
  LPCWSTR *v4; // rbx
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // r13d
  unsigned __int64 v11; // rdx
  unsigned int v12; // r12d
  LPCWSTR *v13; // rsi
  __int64 v14; // r8
  wchar_t *v15; // r15
  int v16; // eax
  int v17; // edx
  wchar_t *v18; // rcx
  wchar_t *v19; // rax
  const wchar_t *v20; // rax
  size_t v21; // r8
  _WORD *j; // rbx
  __int64 v24; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  wchar_t *v26; // [rsp+88h] [rbp+48h]
  LPCWSTR *v27; // [rsp+90h] [rbp+50h] BYREF

  v27 = a3;
  v4 = a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4E4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x57);
    __debugbreak();
  }
  LODWORD(v7) = 0;
  v8 = *a2 == 0;
  for ( i = a2[1] == 0; !v8 || !i; i = a2[v7 + 1] == 0 )
  {
    v7 = (unsigned int)(v7 + 1);
    v8 = a2[v7] == 0;
  }
  v10 = v7 + 2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v24 = (unsigned int)(v7 + 2);
  v11 = (unsigned __int64)a4[2] + v24 + qword_18024C180 + 2;
  if ( v11 )
  {
    if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<unsigned short>::_Reallocate_exactly(a1);
  }
  v12 = 0;
  v13 = &Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
  if ( v10 )
  {
    do
    {
      v14 = v12;
      v27 = (LPCWSTR *)(v14 * 2);
      v15 = &a2[v14];
      v16 = 0;
      if ( &a2[v14] )
        v16 = wcsnlen(&a2[v14], v10 - v12);
      v17 = v16 + 1;
      if ( !v16 )
        break;
      v18 = v15;
      LODWORD(v27) = v17 + v12;
      v19 = &a2[v17 + v12];
      v26 = v19;
      if ( v15 != v19 )
      {
        do
        {
          if ( *v18 == 61 )
            break;
          ++v18;
        }
        while ( v18 != v19 );
      }
      v20 = (const wchar_t *)std::wstring::c_str(&Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName);
      if ( wcsncmp(v15, v20, v21) > 0 )
      {
        std::wstring::end(&Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName, &v27);
        if ( (unsigned __int64)qword_18024C188 >= 8 )
          v13 = (LPCWSTR *)Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
        while ( v13 != v27 )
        {
          std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v13);
          v13 = (LPCWSTR *)((char *)v13 + 2);
        }
        LOWORD(v27) = 61;
        std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v27);
        std::wstring::end(v4, &v27);
        if ( (unsigned __int64)v4[3] >= 8 )
          v4 = (LPCWSTR *)*v4;
        while ( v4 != v27 )
        {
          std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v4);
          v4 = (LPCWSTR *)((char *)v4 + 2);
        }
        LOWORD(v27) = 0;
        std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v27);
        for ( j = &a2[v12]; j != &a2[v24]; ++j )
          std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, j);
        return a1;
      }
      while ( v15 != v26 )
        std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v15++);
      v12 = (unsigned int)v27;
    }
    while ( (unsigned int)v27 < v10 );
  }
  std::wstring::end(&Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName, &v27);
  if ( (unsigned __int64)qword_18024C188 >= 8 )
    v13 = (LPCWSTR *)Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
  while ( v13 != v27 )
  {
    std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v13);
    v13 = (LPCWSTR *)((char *)v13 + 2);
  }
  LOWORD(v27) = 61;
  std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v27);
  std::wstring::end(v4, &v27);
  if ( (unsigned __int64)v4[3] >= 8 )
    v4 = (LPCWSTR *)*v4;
  while ( v4 != v27 )
  {
    std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v4);
    v4 = (LPCWSTR *)((char *)v4 + 2);
  }
  LOWORD(v27) = 0;
  std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v27);
  LOWORD(v27) = 0;
  std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v27);
  return a1;
}
