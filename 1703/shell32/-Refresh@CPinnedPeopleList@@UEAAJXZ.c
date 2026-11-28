/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x1802C5540
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801FD890 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x1802C5F18 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 */

__int64 __fastcall CPinnedPeopleList::Refresh(CPinnedPeopleList *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  unsigned int v6; // r12d
  _WORD *v7; // r15
  __int64 v8; // rbx
  __int64 i; // r14
  __int16 v10; // si
  __int16 v11; // ax
  int v12; // eax
  unsigned __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  _WORD v24[1024]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[2]; // [rsp+860h] [rbp+760h] BYREF
  _WORD v26[1023]; // [rsp+862h] [rbp+762h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

  v2 = CPinnedPeopleList::_ReleaseAllContacts(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x152,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, _BYTE *, int))(**((_QWORD **)this + 6)
                                                                                                + 24LL))(
         *((_QWORD *)this + 6),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"Contacts",
         v25,
         1024);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      341LL,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v5);
    return 0LL;
  }
  memset_0(v24, 0, sizeof(v24));
  v6 = 0;
  v7 = v26;
  v8 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = *(_WORD *)&v25[2 * i];
    if ( v10 != 92 )
      break;
    if ( v6 == 1023 || *v7 != 59 && *v7 != 92 )
    {
      v3 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16A,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
        (const char *)0x8000FFFFLL);
      return v3;
    }
    v11 = v26[i++];
    v24[v8] = v11;
    ++v7;
    ++v8;
    v12 = 2;
LABEL_27:
    v6 += v12;
    ++v7;
    if ( v6 >= 0x400 )
      return 0LL;
  }
  if ( v10 != 59 && v10 )
  {
    v24[v8++] = v10;
LABEL_26:
    v12 = 1;
    goto LABEL_27;
  }
  if ( v8 <= 0 )
  {
LABEL_25:
    if ( !v10 )
      return 0LL;
    goto LABEL_26;
  }
  v13 = v8;
  if ( v13 >= 1024 )
    _report_rangecheckfailure();
  v24[v13] = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v21,
          (__int64)v24,
          0xFFFFFFFFFFFFFFFFuLL);
  v3 = v14;
  if ( v14 >= 0 )
  {
    v15 = v21;
    v16 = *((_QWORD *)this + 3);
    v20 = v21;
    v21 = 0LL;
    v23 = 0LL;
    v22 = 0LL;
    if ( v16 == *((_QWORD *)this + 5) )
    {
      v3 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)this + 16,
             v16 + 1);
      if ( (v3 & 0x80000000) != 0 )
      {
        v18 = v3;
        v19 = 380LL;
        goto LABEL_32;
      }
      v15 = v20;
    }
    v17 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
    if ( v17 )
      *v17 = v15;
    v8 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    goto LABEL_25;
  }
  v18 = (unsigned int)v14;
  v19 = 379LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v19,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v3;
}
