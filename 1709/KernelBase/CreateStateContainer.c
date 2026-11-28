/*
 * XREFs of CreateStateContainer @ 0x180051D00
 * Callers:
 *     _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x1800CDB50 (_lambda_896d9454be5b4d82144fddfe349bd208_--operator().c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800519D8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreateStateContainer(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-28h]
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  if ( !a1 )
  {
    v6 = -2147024890;
    v8 = 1215LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v10);
LABEL_11:
    Logging::LogApiSetError(L"CreateStateContainer", v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x4D1, v9, (const char *)0x8007054FLL, v11);
      __debugbreak();
    }
    goto LABEL_7;
  }
  if ( (unsigned int)(a2 - 1) > 3 )
  {
    v6 = -2147024809;
    v8 = 1216LL;
    goto LABEL_10;
  }
  if ( (unsigned int)(a4 - 1) > 1 )
  {
    v6 = -2147024809;
    v8 = 1217LL;
    goto LABEL_10;
  }
  v12[0] = 0LL;
  v5 = StateContainer::Create(a1, a2, a3, a4, v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4C7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      v11);
  }
  else
  {
    v4 = v12[0];
    v6 = 0;
  }
  if ( v6 < 0 )
    goto LABEL_11;
LABEL_7:
  SetLastError_0((unsigned __int16)v6);
  return v4;
}
