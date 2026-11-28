/*
 * XREFs of ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802C3F4C
 * Callers:
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x18002B81C (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802C3040 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C3630 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802C3980 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseContact(CPinnedPeopleList *this, int a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 2) + 8LL * a2));
  v4 = *((_QWORD *)this + 3);
  if ( v3 < v4 )
  {
    if ( v3 != v4 - 1 )
      memmove(
        (void *)(*((_QWORD *)this + 2) + 8 * v3),
        (const void *)(*((_QWORD *)this + 2) + 8 * v3 + 8),
        8 * (v4 - v3) - 8);
    --*((_QWORD *)this + 3);
    return 0;
  }
  else
  {
    v5 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)0x80028CA1LL);
  }
  return v5;
}
