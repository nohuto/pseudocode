/*
 * XREFs of ForEachRegisteredApp @ 0x1802D4F44
 * Callers:
 *     GetMigrationTargets @ 0x1802D5494 (GetMigrationTargets.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@details@0@$$QEAV_lambda_84cfb4466993b71d2f03ff64486efed3_@@@Z @ 0x1801FCA84 (--$ScopeExit@V_lambda_84cfb4466993b71d2f03ff64486efed3_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_84cfb.c)
 *     GetCurrentProcessUserSidString @ 0x1802D5348 (GetCurrentProcessUserSidString.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ForEachRegisteredApp(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 CurrentProcessUserSidString; // rax
  int v8; // eax
  const char *v9; // r9
  __int64 i; // rbx
  __int64 v11; // rcx
  unsigned int v12; // r14d
  _QWORD *v13; // rdi
  LPVOID *v14; // rsi
  __int64 j; // rbx
  __int64 result; // rax
  int v17[2]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v19; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-28h] BYREF
  char v21; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v23; // [rsp+B8h] [rbp+20h] BYREF

  v18[1] = -2LL;
  try
  {
    v23 = 0;
    *(_QWORD *)v17 = 0LL;
    v6 = *a1;
    CurrentProcessUserSidString = GetCurrentProcessUserSidString();
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, int *, _QWORD, unsigned int *))(v6 + 24))(
           a1,
           a2,
           CurrentProcessUserSidString,
           0LL,
           v17,
           0LL,
           &v23);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x47E,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    *(_QWORD *)&v19 = v17;
    *((_QWORD *)&v19 + 1) = &v23;
    wil::ScopeExit<_lambda_84cfb4466993b71d2f03ff64486efed3_>((__int64)v20, &v19);
    for ( i = 0LL; (unsigned int)i < v23; i = (unsigned int)(i + 1) )
    {
      v18[0] = *(_QWORD *)(*(_QWORD *)v17 + 8 * i);
      v11 = *(_QWORD *)(a3 + 24);
      if ( !v11 )
        std::_Xbad_function_call();
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 16LL))(v11, v18) )
        break;
    }
    if ( v21 )
    {
      v21 = 0;
      v12 = *(_DWORD *)v20[1];
      v13 = (_QWORD *)v20[0];
      if ( v20[0] )
      {
        v14 = *(LPVOID **)v20[0];
        if ( *(_QWORD *)v20[0] )
        {
          for ( j = 0LL; (unsigned int)j < v12; j = (unsigned int)(j + 1) )
            CoTaskMemFree(v14[j]);
          CoTaskMemFree(v14);
          *v13 = 0LL;
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x490,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v9);
  }
  return result;
}
