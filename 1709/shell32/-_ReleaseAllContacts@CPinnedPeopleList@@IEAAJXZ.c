/*
 * XREFs of ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x18002B81C
 * Callers:
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18002B5B0 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x1802C2D2C (--1CPinnedPeopleList@@UEAA@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802C3F4C (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseAllContacts(CPinnedPeopleList *this)
{
  int v3; // eax
  unsigned int v4; // edi
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
    return 0LL;
  while ( 1 )
  {
    v3 = CPinnedPeopleList::_ReleaseContact(this, 0);
    v4 = v3;
    if ( v3 < 0 )
      break;
    if ( !*((_QWORD *)this + 3) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x57,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)(unsigned int)v3,
    v5);
  return v4;
}
