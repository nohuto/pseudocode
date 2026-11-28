/*
 * XREFs of ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x18013863C
 * Callers:
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801389A0 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18002D964 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??$_Copy_impl@PEAGV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@0@PEAG0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180135E30 (--$_Copy_impl@PEAGV-$back_insert_iterator@V-$vector@GV-$allocator@G@std@@@std@@@std@@@std@@YA-AV.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18013C944 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 *     ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x18013CF08 (-push_back@-$vector@GV-$allocator@G@std@@@std@@QEAAX$$QEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::AddEnvironmentVariableToBlock(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rdi
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // r13d
  unsigned __int64 v11; // rdx
  unsigned int v12; // r14d
  LPCWSTR *v13; // r15
  _WORD *v14; // r8
  wchar_t *v15; // r12
  int v16; // eax
  int v17; // edx
  wchar_t *v18; // rcx
  wchar_t *v19; // rax
  const wchar_t *v20; // rax
  size_t v21; // r8
  __int64 v23; // [rsp+38h] [rbp-18h]
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  wchar_t *v26; // [rsp+98h] [rbp+48h]
  _WORD *v27; // [rsp+A0h] [rbp+50h] BYREF

  v27 = a3;
  v4 = a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6414LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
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
  v23 = (unsigned int)(v7 + 2);
  v11 = v23 + a4[2] + qword_1801CF290 + 2;
  if ( v11 )
  {
    if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<unsigned short>::_Reallocate(a1);
  }
  v12 = 0;
  v13 = &Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
  if ( v10 )
  {
    do
    {
      v14 = (_WORD *)(2LL * v12);
      v27 = v14;
      v15 = (_WORD *)((char *)a2 + (_QWORD)v14);
      v16 = 0;
      if ( (_WORD *)((char *)a2 + (_QWORD)v14) )
        v16 = wcsnlen((const wchar_t *)((char *)a2 + (_QWORD)v14), v10 - v12);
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
      v20 = (const wchar_t *)std::wstring::c_str(&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName);
      if ( wcsncmp(v15, v20, v21) > 0 )
      {
        std::wstring::end(&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName, &v27);
        if ( (unsigned __int64)qword_1801CF298 >= 8 )
          v13 = (LPCWSTR *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
        std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v27, v13, v27, a1);
        LOWORD(v27) = 61;
        std::vector<unsigned short>::push_back(a1, &v27);
        std::wstring::end(v4, &v27);
        if ( v4[3] >= 8uLL )
          v4 = (_QWORD *)*v4;
        std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v27, v4, v27, a1);
        LOWORD(v27) = 0;
        std::vector<unsigned short>::push_back(a1, &v27);
        std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(
          &v27,
          &a2[v12],
          &a2[v23],
          a1);
        return a1;
      }
      std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v24, v15, v26, a1);
      v12 = (unsigned int)v27;
    }
    while ( (unsigned int)v27 < v10 );
  }
  std::wstring::end(&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName, &v27);
  if ( (unsigned __int64)qword_1801CF298 >= 8 )
    v13 = (LPCWSTR *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
  std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v27, v13, v27, a1);
  LOWORD(v27) = 61;
  std::vector<unsigned short>::push_back(a1, &v27);
  std::wstring::end(v4, &v27);
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v27, v4, v27, a1);
  LOWORD(v27) = 0;
  std::vector<unsigned short>::push_back(a1, &v27);
  LOWORD(v27) = 0;
  std::vector<unsigned short>::push_back(a1, &v27);
  return a1;
}
