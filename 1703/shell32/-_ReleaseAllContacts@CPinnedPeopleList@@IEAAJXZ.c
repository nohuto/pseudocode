/*
 * XREFs of ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x1802C5F18
 * Callers:
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x1802C47C8 (--1CPinnedPeopleList@@UEAA@XZ.c)
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x1802C5540 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802C5F70 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseAllContacts(CPinnedPeopleList *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
    return 0LL;
  while ( 1 )
  {
    v2 = CPinnedPeopleList::_ReleaseContact(this, 0);
    v3 = v2;
    if ( v2 < 0 )
      break;
    if ( !*((_QWORD *)this + 3) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x55,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
