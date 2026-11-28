/*
 * XREFs of GetPublisherRootFolder @ 0x1800038F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800046B4 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPublisherRootFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int PublisherRootFolder; // eax
  int v5; // ebx
  DWORD v6; // ecx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v8 = 484LL;
    goto LABEL_17;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v8 = 485LL;
    goto LABEL_17;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v8 = 488LL;
      goto LABEL_17;
    }
  }
  else if ( !a2 )
  {
    goto LABEL_5;
  }
  if ( !*a3 )
  {
    v5 = -2147024809;
    v8 = 491LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      v10);
    goto LABEL_22;
  }
LABEL_5:
  PublisherRootFolder = StateSpace::GetPublisherRootFolder(a1, a2, a3);
  v5 = PublisherRootFolder;
  if ( PublisherRootFolder == -2147024774 )
  {
LABEL_6:
    if ( !a2 )
    {
      v6 = 122;
LABEL_8:
      SetLastError_0(v6);
      return 0LL;
    }
LABEL_22:
    Logging::LogApiSetError(L"GetPublisherRootFolder", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1FA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      v10);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x1FA, v9, (const char *)0x8007054FLL, v11);
      __debugbreak();
    }
    v6 = (unsigned __int16)v5;
    goto LABEL_8;
  }
  if ( PublisherRootFolder < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1F1,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)PublisherRootFolder,
      v10);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    if ( v5 != -2147024774 )
      goto LABEL_22;
    goto LABEL_6;
  }
  SetLastError_0(0);
  return 1LL;
}
