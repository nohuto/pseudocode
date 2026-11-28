/*
 * XREFs of GetSystemAppDataFolder @ 0x1800037D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_73e3e85264a930d40787f97fafebe963_::operator() @ 0x180003844 (_lambda_73e3e85264a930d40787f97fafebe963_--operator().c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataFolder(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  DWORD v5; // ecx
  unsigned int v7; // r8d
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = a1;
  v8[0] = &v10;
  v8[1] = &v12;
  v8[2] = &v11;
  v3 = lambda_73e3e85264a930d40787f97fafebe963_::operator()(v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v3 != -2147024774 || v11 )
    {
      Logging::LogApiSetError(L"GetSystemAppDataFolder", v3);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x263,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        v8[0]);
      if ( (v4 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x263, v7, (const char *)0x8007054FLL, v8[0]);
        __debugbreak();
      }
      v5 = (unsigned __int16)v4;
    }
    else
    {
      v5 = 122;
    }
    SetLastError_0(v5);
    return 0LL;
  }
}
