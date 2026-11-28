/*
 * XREFs of GetSharedLocalFolder @ 0x180053330
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180050AA8 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSharedLocalFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3, unsigned __int16 *a4)
{
  int SharedLocalFolder; // eax
  int v6; // ebx
  DWORD v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 295LL;
    goto LABEL_19;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v9 = 296LL;
    goto LABEL_19;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v6 = -2147024809;
      v9 = 299LL;
      goto LABEL_19;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v6 = -2147024809;
    v9 = 302LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    goto LABEL_24;
  }
LABEL_6:
  SharedLocalFolder = StateSpace::GetSharedLocalFolder(a1, a2, a3, a4);
  v6 = SharedLocalFolder;
  if ( SharedLocalFolder == -2147024774 )
  {
    v6 = -2147024774;
  }
  else
  {
    if ( SharedLocalFolder < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x134,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)SharedLocalFolder,
        v11);
    else
      v6 = 0;
    if ( v6 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v6 != -2147024774 )
      goto LABEL_24;
  }
  if ( a2 )
  {
LABEL_24:
    Logging::LogApiSetError(L"GetSharedLocalFolder", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6,
      v11);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x13D, v10, (const char *)0x8007054FLL, v12);
      __debugbreak();
    }
    v8 = (unsigned __int16)v6;
    goto LABEL_16;
  }
  v8 = 122;
LABEL_16:
  SetLastError_0(v8);
  return 0LL;
}
