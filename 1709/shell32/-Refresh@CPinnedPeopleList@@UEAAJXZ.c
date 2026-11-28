/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18002B5B0
 * Callers:
 *     ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x18002B7A0 (-GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x18002B81C (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x18002B970 (-GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180103CB4 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CPinnedPeopleList::Refresh(CDefaultRegistry **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  CDefaultRegistry *v4; // rcx
  int (*v5)(CDefaultRegistry *__hidden, HKEY, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rax
  int String; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r15d
  __int64 v12; // rbx
  __int64 v13; // r14
  unsigned __int16 v14; // si
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  int v18; // eax
  CDefaultRegistry *v19; // rdx
  __int64 v20; // r12
  _QWORD *v21; // rax
  int v22; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v27[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v28[1024]; // [rsp+860h] [rbp+760h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

  v2 = CPinnedPeopleList::_ReleaseAllContacts((CPinnedPeopleList *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x15F,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v2,
      v22);
    return v3;
  }
  v4 = this[6];
  v5 = *(int (**)(CDefaultRegistry *__hidden, HKEY, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 *, unsigned int))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CDefaultRegistry::GetString )
  {
    String = CDefaultRegistry::GetString(
               v4,
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
               L"Contacts",
               v28,
               0x400u);
  }
  else
  {
    v23 = v28;
    String = ((__int64 (__fastcall *)(CDefaultRegistry *, __int64, const WCHAR *, const unsigned __int16 *))v5)(
               v4,
               -2147483647LL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
               L"Contacts");
  }
  if ( String < 0 )
    return 0LL;
  memset_0(v27, 0, sizeof(v27));
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  while ( 1 )
  {
    v14 = v28[v13];
    if ( v14 == 92 )
      break;
    if ( v14 == 59 || !v14 )
    {
      if ( v12 > 0 )
      {
        v17 = v12;
        if ( v17 >= 1024 )
          _report_rangecheckfailure(v10);
        v27[v17] = 0;
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v24,
                v27,
                -1LL);
        v3 = v18;
        if ( v18 < 0 )
        {
          v8 = (unsigned int)v18;
          v9 = 392LL;
LABEL_8:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v9,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
            (const char *)v8,
            (int)v23);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
          return v3;
        }
        v19 = this[3];
        v20 = v24;
        v24 = 0LL;
        v26 = 0LL;
        v25 = 0LL;
        if ( v19 == this[5] )
        {
          v3 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 this + 2,
                 (char *)v19 + 1);
          if ( (v3 & 0x80000000) != 0 )
          {
            v8 = v3;
            v9 = 393LL;
            goto LABEL_8;
          }
        }
        this[3] = (CDefaultRegistry *)((char *)this[3] + 1);
        v21 = (_QWORD *)((char *)this[2] + 8 * ((_QWORD)this[3] - 1));
        if ( v21 )
          *v21 = v20;
        v12 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
      }
      if ( !v14 )
        return 0LL;
    }
    else
    {
      v27[v12++] = v14;
    }
    v16 = 1LL;
LABEL_30:
    v11 += v16;
    v13 += v16;
    v10 = v16;
    if ( v11 >= 0x400 )
      return 0LL;
  }
  if ( v11 != 1023 )
  {
    v15 = v28[v13 + 1];
    if ( v15 == 59 || v15 == 92 )
    {
      v27[v12++] = v15;
      v16 = 2LL;
      goto LABEL_30;
    }
  }
  v3 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x177,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)0x8000FFFFLL,
    (int)v23);
  return v3;
}
