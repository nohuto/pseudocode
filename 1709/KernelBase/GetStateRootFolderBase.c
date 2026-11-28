/*
 * XREFs of GetStateRootFolderBase @ 0x18007B0C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180050C08 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateRootFolderBase(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootFolderBase; // eax
  int v5; // ebx
  DWORD v7; // ecx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v8 = 443LL;
    goto LABEL_19;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v8 = 444LL;
    goto LABEL_19;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v8 = 447LL;
      goto LABEL_19;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v5 = -2147024809;
    v8 = 450LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_24;
  }
LABEL_6:
  StateRootFolderBase = StateSpace::GetStateRootFolderBase(a1, a2, a3);
  v5 = StateRootFolderBase;
  if ( StateRootFolderBase == -2147024774 )
  {
    v5 = -2147024774;
  }
  else
  {
    if ( StateRootFolderBase < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C8,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)StateRootFolderBase);
    else
      v5 = 0;
    if ( v5 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v5 != -2147024774 )
      goto LABEL_24;
  }
  if ( a2 )
  {
LABEL_24:
    Logging::LogApiSetError(L"GetStateRootFolderBase", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x1D1, v9, (const char *)0x8007054FLL, v10);
      __debugbreak();
    }
    v7 = (unsigned __int16)v5;
    goto LABEL_16;
  }
  v7 = 122;
LABEL_16:
  SetLastError_0(v7);
  return 0LL;
}
