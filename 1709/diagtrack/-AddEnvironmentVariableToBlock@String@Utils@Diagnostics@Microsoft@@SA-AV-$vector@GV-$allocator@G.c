/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@1@Z @ 0x1801AAC10
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@23@PEAVWideStringStream@23@V45@_N@Z @ 0x180017650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXAEBG@Z @ 0x1801AAB10 (--$emplace_back@AEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXAEBG@Z.c)
 *     ?_Reallocate_exactly@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K@Z @ 0x1801AB2B0 (-_Reallocate_exactly@-$vector@GV-$allocator@G@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        _QWORD *a1,
        _WORD *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v4; // rdi
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // r13d
  unsigned __int64 v11; // rdx
  unsigned int v12; // r12d
  LPCWSTR *v13; // r14
  __int64 v14; // r8
  wchar_t *v15; // rbx
  int v16; // eax
  int v17; // edx
  wchar_t *v18; // rcx
  wchar_t *v19; // r13
  const wchar_t *v20; // rax
  size_t v21; // r8
  LPCWSTR *v22; // rcx
  LPCWSTR *v23; // rbx
  __int64 *v24; // rcx
  __int64 *v25; // rbx
  _WORD *j; // rbx
  LPCWSTR *v27; // rcx
  LPCWSTR *v28; // rbx
  __int64 *v29; // rcx
  __int64 *v30; // rbx
  __int64 v32; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v34; // [rsp+88h] [rbp+48h]
  __int64 v35; // [rsp+90h] [rbp+50h] BYREF

  v35 = a3;
  v4 = a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x527,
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
  v34 = v7 + 2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v32 = (unsigned int)(v7 + 2);
  v11 = v32 + a4[2] + qword_18026E640 + 2;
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
      v35 = v14 * 2;
      v15 = &a2[v14];
      v16 = &a2[v14] ? wcsnlen(&a2[v14], v10 - v12) : 0;
      v17 = v16 + 1;
      if ( !v16 )
        break;
      v18 = v15;
      LODWORD(v35) = v17 + v12;
      v19 = &a2[v17 + v12];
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
        v22 = &Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
        if ( (unsigned __int64)qword_18026E648 >= 8 )
          v22 = (LPCWSTR *)Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
        v23 = (LPCWSTR *)((char *)v22 + 2 * qword_18026E640);
        if ( (unsigned __int64)qword_18026E648 >= 8 )
          v13 = (LPCWSTR *)Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
        while ( v13 != v23 )
        {
          std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v13);
          v13 = (LPCWSTR *)((char *)v13 + 2);
        }
        LOWORD(v35) = 61;
        std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v35);
        v24 = v4;
        if ( (unsigned __int64)v4[3] >= 8 )
          v24 = (__int64 *)*v4;
        v25 = (__int64 *)((char *)v24 + 2 * v4[2]);
        if ( (unsigned __int64)v4[3] >= 8 )
          v4 = (__int64 *)*v4;
        while ( v4 != v25 )
        {
          std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v4);
          v4 = (__int64 *)((char *)v4 + 2);
        }
        LOWORD(v35) = 0;
        std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v35);
        for ( j = &a2[v12]; j != &a2[v32]; ++j )
          std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, j);
        return a1;
      }
      for ( ; v15 != v19; ++v15 )
        std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v15);
      v12 = v35;
      v10 = v34;
    }
    while ( (unsigned int)v35 < v34 );
  }
  v27 = &Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
  if ( (unsigned __int64)qword_18026E648 >= 8 )
    v27 = (LPCWSTR *)Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
  v28 = (LPCWSTR *)((char *)v27 + 2 * qword_18026E640);
  if ( (unsigned __int64)qword_18026E648 >= 8 )
    v13 = (LPCWSTR *)Microsoft::Diagnostics::IActionDef::k_actionOutputEnvironmentVarName;
  while ( v13 != v28 )
  {
    std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v13);
    v13 = (LPCWSTR *)((char *)v13 + 2);
  }
  LOWORD(v35) = 61;
  std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v35);
  v29 = v4;
  if ( (unsigned __int64)v4[3] >= 8 )
    v29 = (__int64 *)*v4;
  v30 = (__int64 *)((char *)v29 + 2 * v4[2]);
  if ( (unsigned __int64)v4[3] >= 8 )
    v4 = (__int64 *)*v4;
  while ( v4 != v30 )
  {
    std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, v4);
    v4 = (__int64 *)((char *)v4 + 2);
  }
  LOWORD(v35) = 0;
  std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v35);
  LOWORD(v35) = 0;
  std::vector<unsigned short>::emplace_back<unsigned short const &>((__int64)a1, &v35);
  return a1;
}
