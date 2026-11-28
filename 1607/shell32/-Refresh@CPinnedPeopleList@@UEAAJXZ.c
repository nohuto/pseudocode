/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18035A510
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801A35A8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAXXZ @ 0x18035ACD0 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAXXZ.c)
 */

__int64 __fastcall CPinnedPeopleList::Refresh(CPinnedPeopleList *this)
{
  int v2; // eax
  int v4; // r14d
  int *v5; // rbx
  __int64 v6; // rdi
  _WORD *v7; // rsi
  __int16 v8; // r15
  unsigned __int64 v9; // rdi
  __int64 v10; // rdx
  LPVOID v11; // r12
  _QWORD *v12; // rdx
  LPVOID v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h]
  _WORD v16[1024]; // [rsp+60h] [rbp-A0h] BYREF
  int v17[512]; // [rsp+860h] [rbp+760h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

  CPinnedPeopleList::_ReleaseAllContacts(this);
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, int *, int))(**((_QWORD **)this + 10)
                                                                                              + 24LL))(
         *((_QWORD *)this + 10),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"Contacts",
         v17,
         1024);
  if ( v2 >= 0 )
  {
    memset_0(v16, 0, sizeof(v16));
    v4 = 0;
    v5 = v17;
    v6 = 0LL;
    v7 = (_WORD *)v17 + 1;
    while ( 1 )
    {
      v8 = *(_WORD *)v5;
      if ( *(_WORD *)v5 == 92 )
      {
        if ( v4 == 1023 || *v7 != 59 && *v7 != 92 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xED,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
            (const char *)0x8000FFFFLL);
          return 2147549183LL;
        }
        v4 += 2;
        v16[v6] = *((_WORD *)v5 + 1);
        v7 += 2;
        ++v6;
        ++v5;
      }
      else
      {
        if ( v8 == 59 || !v8 )
        {
          if ( v6 > 0 )
          {
            v9 = v6;
            if ( v9 >= 1024 )
              _report_rangecheckfailure();
            v16[v9] = 0;
            v13 = 0LL;
            v14 = 0LL;
            v15 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v13,
              (__int64)v16,
              0xFFFFFFFFFFFFFFFFuLL);
            v10 = *((_QWORD *)this + 3);
            v11 = v13;
            v13 = 0LL;
            v15 = 0LL;
            v14 = 0LL;
            if ( v10 != *((_QWORD *)this + 5)
              || (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                        (__int64)this + 16,
                        v10 + 1) >= 0 )
            {
              v12 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
              if ( v12 )
                *v12 = v11;
            }
            v6 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
          }
          if ( !v8 )
            return 0LL;
        }
        else
        {
          v16[v6++] = v8;
        }
        ++v4;
        ++v7;
        v5 = (int *)((char *)v5 + 2);
      }
      if ( (unsigned __int64)v4 >= 0x400 )
        return 0LL;
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xD8,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)(unsigned int)v2);
  return 0LL;
}
