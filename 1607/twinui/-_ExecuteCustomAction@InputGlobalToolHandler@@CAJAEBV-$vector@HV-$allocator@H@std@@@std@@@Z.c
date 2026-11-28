/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D859C
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1803D71D8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1803D73CC (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1803D8E94 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$for_each@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V_lambda_b181a76e0f23572f4d81d826262b935f_@@@std@@YA?AV_lambda_b181a76e0f23572f4d81d826262b935f_@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V1@@Z @ 0x1803D7094 (--$for_each@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V_lambd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_ExecuteCustomAction(__int64 a1)
{
  unsigned __int64 v1; // r8
  const char *v2; // r9
  const char *v3; // r9
  __int64 v4; // rdx
  unsigned int LastError; // ebx
  LPINPUT v7; // rcx
  LPINPUT v8; // r9
  unsigned __int64 v9; // rcx
  LPINPUT pInputs[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  if ( !((__int64)(v1 - *(_QWORD *)a1) >> 2) )
    return 0LL;
  *(_OWORD *)pInputs = 0LL;
  v11 = 0LL;
  try
  {
    std::for_each<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,_lambda_b181a76e0f23572f4d81d826262b935f_>(
      &v13,
      *(__int16 **)a1,
      v1,
      (__int64)pInputs);
  }
  catch ( ... )
  {
    LODWORD(v13) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x13A,
                     (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                     v2);
    if ( pInputs[0] )
      operator delete(pInputs[0]);
    return (unsigned int)v13;
  }
  if ( SendInput(pInputs[1] - pInputs[0], pInputs[0], 40) )
  {
    v7 = pInputs[1];
    v8 = pInputs[0];
    if ( pInputs[0] != pInputs[1] )
    {
      do
      {
        v8->mi.dy = 2;
        ++v8;
      }
      while ( v8 != v7 );
      v7 = pInputs[1];
      v8 = pInputs[0];
    }
    v9 = (__int64)((unsigned __int128)(((char *)v7 - (char *)v8) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    if ( !SendInput((v9 >> 63) + v9, v8, 40) )
    {
      v4 = 323LL;
      goto LABEL_5;
    }
    if ( pInputs[0] )
      operator delete(pInputs[0]);
    return 0LL;
  }
  v4 = 316LL;
LABEL_5:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v4,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                v3);
  if ( pInputs[0] )
    operator delete(pInputs[0]);
  return LastError;
}
