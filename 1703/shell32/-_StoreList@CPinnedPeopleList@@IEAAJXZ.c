/*
 * XREFs of ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x1802C5FF0
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802C4A60 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C51F0 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802C5870 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::_StoreList(CPinnedPeopleList *this)
{
  unsigned int v2; // edx
  unsigned __int64 v3; // r8
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int16 v9; // ax
  __int64 v10; // rax
  __int16 v11; // cx
  int v12; // ebx
  __int64 v13; // rdx
  int v15[512]; // [rsp+30h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+0h]

  memset_0(v15, 0, sizeof(v15));
  v2 = 0;
  v3 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v4 = *((_QWORD *)this + 2);
    while ( !**(_WORD **)(v4 + 8 * v3) )
    {
LABEL_10:
      if ( v2 >= 0x400 )
        goto LABEL_17;
      v10 = v2++;
      v11 = *((_QWORD *)this + 3) - 1LL != v3++ ? 0x3B : 0;
      *((_WORD *)v15 + v10) = v11;
      if ( v3 >= *((_QWORD *)this + 3) )
        goto LABEL_12;
    }
    v5 = 0LL;
    while ( v2 < 0x400 )
    {
      v6 = *(_QWORD *)(v4 + 8 * v3);
      if ( *(_WORD *)(v5 + v6) == 92 || *(_WORD *)(v5 + v6) == 59 )
      {
        v7 = v2++;
        *((_WORD *)v15 + v7) = 92;
        if ( v2 >= 0x400 )
        {
          v12 = -2147024882;
          v13 = 426LL;
          goto LABEL_14;
        }
      }
      v8 = v2++;
      v9 = *(_WORD *)(v5 + *(_QWORD *)(v4 + 8 * v3));
      v5 += 2LL;
      *((_WORD *)v15 + v8) = v9;
      if ( !*(_WORD *)(v5 + *(_QWORD *)(v4 + 8 * v3)) )
        goto LABEL_10;
    }
LABEL_17:
    v12 = -2147024882;
    v13 = 434LL;
    goto LABEL_14;
  }
LABEL_12:
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, int *))(**((_QWORD **)this + 6)
                                                                                          + 32LL))(
          *((_QWORD *)this + 6),
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
          L"Contacts",
          v15);
  if ( v12 < 0 )
  {
    v13 = 441LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v12);
  }
  return (unsigned int)v12;
}
