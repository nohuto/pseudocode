/*
 * XREFs of ForEachRegisteredApp @ 0x180268B00
 * Callers:
 *     GetMigrationTargets @ 0x1802690B8 (GetMigrationTargets.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18000D974 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@details@0@$$QEAV_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@Z @ 0x1801D1E24 (--$ScopeExit@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e704d.c)
 *     GetCurrentProcessUserSidString @ 0x180268F6C (GetCurrentProcessUserSidString.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ForEachRegisteredApp(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 CurrentProcessUserSidString; // rax
  int v8; // eax
  wil *v9; // rcx
  __int64 i; // rdi
  __int64 v11; // rsi
  unsigned int v12; // r14d
  _QWORD *v13; // rdi
  LPVOID *v14; // rsi
  __int64 j; // rbx
  __int64 result; // rax
  int v17[2]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v19; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-38h] BYREF
  char v21; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v23; // [rsp+C8h] [rbp+20h] BYREF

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
        1125LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    *(_QWORD *)&v19 = v17;
    *((_QWORD *)&v19 + 1) = &v23;
    wil::ScopeExit<_lambda_e704dd7f2b21478667822b1ecf2ffbc7_>((__int64)v20, &v19);
    for ( i = 0LL; (unsigned int)i < v23; i = (unsigned int)(i + 1) )
    {
      v18[0] = *(_QWORD *)(*(_QWORD *)v17 + 8 * i);
      v11 = *(_QWORD *)(a3 + 24);
      if ( !v11 )
        std::_Xbad_function_call();
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v11 + 16LL))(*(_QWORD *)(a3 + 24), v18) )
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
    v23 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1143LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)v23);
    return v23;
  }
  return result;
}
