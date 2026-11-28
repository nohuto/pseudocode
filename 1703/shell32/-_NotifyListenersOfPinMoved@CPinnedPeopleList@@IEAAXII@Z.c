/*
 * XREFs of ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z @ 0x1802C5E00
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C51F0 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfPinMoved(CPinnedPeopleList *this, int a2, int a3)
{
  int v3; // eax
  _DWORD v4[24]; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4[0] = 2;
  v4[21] = a2;
  v4[22] = a3;
  v3 = RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, v4, 0x5Cu, 0LL) | 0x10000000;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      331LL,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v3);
}
