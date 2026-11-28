/*
 * XREFs of ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x1800F9A98
 * Callers:
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F9E10 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180076688 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$_String_const_iterato.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Copy_impl@PEAGV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@0@PEAG0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F7998 (--$_Copy_impl@PEAGV-$back_insert_iterator@V-$vector@GV-$allocator@G@std@@@std@@@std@@@std@@YA-AV.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800FD7AC (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 *     ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x1800FDA74 (-push_back@-$vector@GV-$allocator@G@std@@@std@@QEAAX$$QEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::AddEnvironmentVariableToBlock(
        _QWORD *a1,
        _WORD *a2,
        _WORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rsi
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // ebx
  unsigned __int64 v11; // rdx
  unsigned int v12; // r15d
  LPCWSTR *v13; // r12
  _WORD *v14; // r8
  wchar_t *v15; // r13
  int v16; // eax
  int v17; // edx
  char *v18; // rcx
  _WORD *v19; // rax
  unsigned int v20; // ebx
  const wchar_t *v21; // rax
  _WORD *v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+40h] [rbp-20h]
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v27; // [rsp+A8h] [rbp+48h]
  _WORD *v28; // [rsp+B0h] [rbp+50h] BYREF

  v28 = a3;
  v4 = a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      5099LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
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
  v27 = v7 + 2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v24 = (unsigned int)(v7 + 2);
  v11 = v24 + a4[2] + qword_180176DD0 + 2;
  if ( v11 )
  {
    if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
      JsonThrowLengthError("vector<T> too long");
    std::vector<unsigned short>::_Reallocate(a1);
  }
  v12 = 0;
  v13 = &Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
  if ( v10 )
  {
    do
    {
      v14 = (_WORD *)(2LL * v12);
      v28 = v14;
      v15 = (_WORD *)((char *)a2 + (_QWORD)v14);
      v16 = 0;
      if ( (_WORD *)((char *)a2 + (_QWORD)v14) )
      {
        v16 = wcsnlen((const wchar_t *)((char *)a2 + (_QWORD)v14), v10 - v12);
        v14 = v28;
      }
      v17 = v16 + 1;
      if ( !v16 )
        break;
      v18 = (char *)v15;
      LODWORD(v28) = v17 + v12;
      v19 = &a2[v17 + v12];
      v23 = v19;
      if ( v15 != v19 )
      {
        do
        {
          if ( *(_WORD *)v18 == 61 )
            break;
          v18 += 2;
        }
        while ( v18 != (char *)v19 );
      }
      v20 = (v18 - (char *)v14 - (__int64)a2) >> 1;
      v21 = (const wchar_t *)std::wstring::c_str(&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName);
      if ( wcsncmp(v15, v21, v20) > 0 )
      {
        std::wstring::end(&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName, &v28);
        if ( (unsigned __int64)qword_180176DD8 >= 8 )
          v13 = (LPCWSTR *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
        std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v28, v13, v28, a1);
        LOWORD(v28) = 61;
        std::vector<unsigned short>::push_back(a1, &v28);
        std::wstring::end(v4, &v28);
        if ( v4[3] >= 8uLL )
          v4 = (_QWORD *)*v4;
        std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v28, v4, v28, a1);
        LOWORD(v28) = 0;
        std::vector<unsigned short>::push_back(a1, &v28);
        std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(
          &v28,
          &a2[v12],
          &a2[v24],
          a1);
        return a1;
      }
      std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v25, v15, v23, a1);
      v12 = (unsigned int)v28;
      v10 = v27;
    }
    while ( (unsigned int)v28 < v27 );
  }
  std::wstring::end(&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName, &v28);
  if ( (unsigned __int64)qword_180176DD8 >= 8 )
    v13 = (LPCWSTR *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
  std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v28, v13, v28, a1);
  LOWORD(v28) = 61;
  std::vector<unsigned short>::push_back(a1, &v28);
  std::wstring::end(v4, &v28);
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  std::_Copy_impl<unsigned short *,std::back_insert_iterator<std::vector<unsigned short>>>(&v28, v4, v28, a1);
  LOWORD(v28) = 0;
  std::vector<unsigned short>::push_back(a1, &v28);
  LOWORD(v28) = 0;
  std::vector<unsigned short>::push_back(a1, &v28);
  return a1;
}
