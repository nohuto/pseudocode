/*
 * XREFs of WriteStateAtomValue @ 0x18006F370
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180039A5C (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_4d8ab3f2bd41858984a33a7a5b729ec8_::operator() @ 0x18006F404 (_lambda_4d8ab3f2bd41858984a33a7a5b729ec8_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800CCE18 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 WriteStateAtomValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v9; // r8d
  DWORD v10; // ecx
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF
  int v15; // [rsp+80h] [rbp+28h] BYREF
  __int64 v16; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  v15 = a3;
  v14 = a2;
  v13 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3);
  v11[0] = &v13;
  v11[1] = &v15;
  va_copy((va_list)&v11[2], va);
  va_copy((va_list)&v11[3], va1);
  v11[4] = &v14;
  v4 = lambda_4d8ab3f2bd41858984a33a7a5b729ec8_::operator()(v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    Logging::LogApiSetError(L"WriteStateAtomValue", v4);
    if ( v5 == -2147024735 )
    {
      v10 = 161;
    }
    else
    {
      Logging::LogWriteSettingError(v5);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6E2,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x6E2, v9, (const char *)0x8007054FLL, v11[0]);
        __debugbreak();
      }
      v10 = (unsigned __int16)v5;
    }
    SetLastError_0(v10);
    v6 = 0;
  }
  else
  {
    SetLastError_0(0);
    v6 = 1;
  }
  v7 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_STOP);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v7);
  return v6;
}
