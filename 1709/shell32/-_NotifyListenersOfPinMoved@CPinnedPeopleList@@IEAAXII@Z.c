/*
 * XREFs of ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z @ 0x1802C3D5C
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C3630 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfPinMoved(CPinnedPeopleList *this, int a2, int a3)
{
  int v5; // eax
  _DWORD Buffer[24]; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(Buffer, 0, 0x5CuLL);
  Buffer[0] = 2;
  Buffer[21] = a2;
  Buffer[22] = a3;
  v5 = RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, Buffer, 0x5Cu, 0LL) | 0x10000000;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14F,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v5);
}
