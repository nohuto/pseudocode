/*
 * XREFs of ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x1802C3FCC
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802C3040 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C3630 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802C3980 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::_StoreList(CPinnedPeopleList *this)
{
  unsigned __int64 v2; // r11
  unsigned int v3; // edx
  unsigned __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int16 v10; // ax
  __int64 v11; // rax
  __int16 v12; // cx
  int v13; // ebx
  __int64 v14; // rdx
  int v16[512]; // [rsp+30h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+0h]

  memset_0(v16, 0, sizeof(v16));
  v2 = *((_QWORD *)this + 3);
  v3 = 0;
  v4 = 0LL;
  if ( v2 )
  {
    v5 = *((_QWORD *)this + 2);
    while ( !**(_WORD **)(v5 + 8 * v4) )
    {
LABEL_10:
      if ( v3 >= 0x400 )
        goto LABEL_17;
      v11 = v3++;
      v12 = v2 - 1 != v4++ ? 0x3B : 0;
      *((_WORD *)v16 + v11) = v12;
      if ( v4 >= v2 )
        goto LABEL_12;
    }
    v6 = 0LL;
    while ( v3 < 0x400 )
    {
      v7 = *(_QWORD *)(v5 + 8 * v4);
      if ( *(_WORD *)(v6 + v7) == 92 || *(_WORD *)(v6 + v7) == 59 )
      {
        v8 = v3++;
        *((_WORD *)v16 + v8) = 92;
        if ( v3 >= 0x400 )
        {
          v13 = -2147024882;
          v14 = 439LL;
          goto LABEL_14;
        }
      }
      v9 = v3++;
      v10 = *(_WORD *)(v6 + *(_QWORD *)(v5 + 8 * v4));
      v6 += 2LL;
      *((_WORD *)v16 + v9) = v10;
      if ( !*(_WORD *)(v6 + *(_QWORD *)(v5 + 8 * v4)) )
        goto LABEL_10;
    }
LABEL_17:
    v13 = -2147024882;
    v14 = 447LL;
    goto LABEL_14;
  }
LABEL_12:
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const unsigned __int16 *, int *))(**((_QWORD **)this + 6) + 32LL))(
          *((_QWORD *)this + 6),
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
          L"Contacts",
          v16);
  if ( v13 < 0 )
  {
    v14 = 454LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v13);
  }
  return (unsigned int)v13;
}
