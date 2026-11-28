/*
 * XREFs of ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x18035A270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x180359A14 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 *     ?_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ @ 0x18035ABB8 (-_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18035AD00 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x18035AD6C (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 */

__int64 __fastcall CPinnedPeopleList::MovePin(CPinnedPeopleList *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int inserted; // ebx
  unsigned __int64 v7; // r14
  __int64 v8; // rdx
  int v9; // eax
  LPVOID v10; // rax
  LPVOID v11; // [rsp+20h] [rbp-30h] BYREF
  LPVOID v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v3 = a2;
  if ( a2 == a3 )
    return 0LL;
  inserted = -2147316575;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) )
    goto LABEL_8;
  v7 = a3;
  if ( (unsigned __int64)a3 >= *((_QWORD *)this + 3) )
    goto LABEL_8;
  v8 = *((_QWORD *)this + 2);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &v12,
    *(_QWORD *)(v8 + 8 * v3),
    0xFFFFFFFFFFFFFFFFuLL);
  v9 = CPinnedPeopleList::_ReleaseContact(this, v3);
  inserted = v9;
  if ( v9 >= 0 )
  {
    v10 = v12;
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    v11 = v10;
    inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 (_QWORD *)this + 2,
                 &v11,
                 v7);
    CPinnedPeopleList::_StoreList(this);
    CPinnedPeopleList::_NotifyListenersOfChange(this);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    if ( (inserted & 0x80000000) == 0 )
      return inserted;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA6,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)inserted);
    return inserted;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)(unsigned int)v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return inserted;
}
