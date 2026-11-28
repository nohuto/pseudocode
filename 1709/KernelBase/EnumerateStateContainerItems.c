/*
 * XREFs of EnumerateStateContainerItems @ 0x180053D00
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800CDBE4 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800CE53C (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18003B578 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnumerateStateContainerItems(__int64 *a1, unsigned int a2, __int64 a3, int *a4)
{
  int v5; // eax
  int v6; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v9 = 1528LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_16:
    Logging::LogApiSetError(L"EnumerateStateContainerItems", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x60F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x60F, v8, (const char *)0x8007054FLL, v10);
      __debugbreak();
    }
    goto LABEL_17;
  }
  if ( a2 > 3 )
  {
    v6 = -2147024809;
    v9 = 1529LL;
    goto LABEL_21;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v9 = 1530LL;
    goto LABEL_21;
  }
  if ( *a4 )
  {
    if ( !a3 )
    {
      v6 = -2147024809;
      v9 = 1531LL;
      goto LABEL_21;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_7;
  }
  if ( !*a4 )
  {
    v6 = -2147024809;
    v9 = 1532LL;
    goto LABEL_21;
  }
LABEL_7:
  v5 = StateContainer::EnumerateContainerItems(a1, a2, a3, a4);
  v6 = v5;
  if ( v5 != -2147024774 && v5 != -2147024637 )
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x606,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v5);
    else
      v6 = 0;
  }
  if ( v6 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  if ( (v6 != -2147024774 || a3) && v6 != -2147024637 )
    goto LABEL_16;
LABEL_17:
  SetLastError_0((unsigned __int16)v6);
  return 0LL;
}
