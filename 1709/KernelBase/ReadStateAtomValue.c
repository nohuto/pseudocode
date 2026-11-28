/*
 * XREFs of ReadStateAtomValue @ 0x1800398A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180039A5C (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     _lambda_7d8a278d59060f49c9001d90806096a2_::operator() @ 0x18003B8AC (_lambda_7d8a278d59060f49c9001d90806096a2_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800CCD80 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall ReadStateAtomValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v12; // r8d
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF
  __int64 v17; // [rsp+80h] [rbp+28h] BYREF
  __int64 v18; // [rsp+88h] [rbp+30h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      v13[0]);
  v13[0] = &v15;
  v13[1] = &v17;
  v13[2] = &a5;
  v13[3] = &v18;
  v13[4] = &v16;
  v6 = lambda_7d8a278d59060f49c9001d90806096a2_::operator()(v13);
  v8 = v6;
  if ( v6 >= 0 )
  {
    SetLastError_0(0);
    v9 = 1;
  }
  else
  {
    if ( v6 == -2147024774 && !v18 || (Logging::LogApiSetError(L"ReadStateAtomValue", v6), v8 == -2147024894) )
    {
      if ( (v8 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6B4, v7, (const char *)0x8007054FLL, v13[0]);
        __debugbreak();
      }
    }
    else
    {
      Logging::LogReadSettingError(v8);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6B0,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v8,
        v13[0]);
      if ( (v8 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6B0, v12, (const char *)0x8007054FLL, v13[0]);
        __debugbreak();
      }
    }
    SetLastError_0((unsigned __int16)v8);
    v9 = 0;
  }
  v10 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v10,
      v13[0]);
  return v9;
}
