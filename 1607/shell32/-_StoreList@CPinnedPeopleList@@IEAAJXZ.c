/*
 * XREFs of ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x18035AD6C
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180359CD0 (-AddPin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x18035A270 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x18035A830 (-RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::_StoreList(CPinnedPeopleList *this)
{
  unsigned int v2; // edx
  unsigned __int64 v3; // r8
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int16 v9; // ax
  char v10; // al
  __int16 v11; // cx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v18[512]; // [rsp+30h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+0h]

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
      v10 = -(*((_QWORD *)this + 3) - 1LL != v3++);
      v11 = v10 & 0x3B;
      v12 = v2++;
      *((_WORD *)v18 + v12) = v11;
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
        *((_WORD *)v18 + v7) = 92;
        if ( v2 >= 0x400 )
        {
          v14 = -2147024882;
          v16 = 301LL;
          v15 = 2147942414LL;
          goto LABEL_14;
        }
      }
      v8 = v2++;
      v9 = *(_WORD *)(v5 + *(_QWORD *)(v4 + 8 * v3));
      v5 += 2LL;
      *((_WORD *)v18 + v8) = v9;
      if ( !*(_WORD *)(v5 + *(_QWORD *)(v4 + 8 * v3)) )
        goto LABEL_10;
    }
LABEL_17:
    v14 = -2147024882;
    v16 = 309LL;
    v15 = 2147942414LL;
    goto LABEL_14;
  }
LABEL_12:
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, int *))(**((_QWORD **)this + 10)
                                                                                          + 32LL))(
          *((_QWORD *)this + 10),
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
          L"Contacts",
          v18);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = (unsigned int)v13;
    v16 = 316LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)v15);
  }
  return v14;
}
