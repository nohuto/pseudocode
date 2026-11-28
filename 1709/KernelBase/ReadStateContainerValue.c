/*
 * XREFs of ReadStateContainerValue @ 0x180039970
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180039A5C (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     _lambda_27ffe1eba8f3f245002f0a04b5a00c5b_::operator() @ 0x18003A508 (_lambda_27ffe1eba8f3f245002f0a04b5a00c5b_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ReadStateContainerValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v11; // r8d
  DWORD v12; // ecx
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
  v5 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_START);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      v13[0]);
  v13[0] = &v15;
  v13[1] = &v17;
  v13[2] = &a5;
  v13[3] = &v18;
  v13[4] = &v16;
  v6 = lambda_27ffe1eba8f3f245002f0a04b5a00c5b_::operator()(v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v18 || v6 != -2147024774 )
    {
      Logging::LogApiSetError(L"ReadStateContainerValue", v6);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x588,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v7,
        v13[0]);
      if ( (v7 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x588, v11, (const char *)0x8007054FLL, v13[0]);
        __debugbreak();
      }
      v12 = (unsigned __int16)v7;
    }
    else
    {
      v12 = 122;
    }
    SetLastError_0(v12);
    v8 = 0;
  }
  else
  {
    SetLastError_0(0);
    v8 = 1;
  }
  v9 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_STOP);
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v9,
      v13[0]);
  return v8;
}
