/*
 * XREFs of ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802C4A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801FD890 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802C4348 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x1802C4C80 (-ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ @ 0x1802C5398 (-PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x1802C5CFC (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfPinAdded@CPinnedPeopleList@@IEAAXPEBGI@Z @ 0x1802C5D64 (-_NotifyListenersOfPinAdded@CPinnedPeopleList@@IEAAXPEBGI@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802C5F70 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x1802C5FF0 (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x1802C618C (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::AddPinAtIndex(
        CPinnedPeopleList *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned __int64 v5; // r14
  __int64 v8; // rax
  int v9; // eax
  int v10; // ebx
  int inserted; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r12
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r9
  int v17; // esi
  CPinnedPeopleList *v18; // rcx
  unsigned int v19; // ebx
  wil::TraceLoggingProvider *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  _RTL_CRITICAL_SECTION *v24; // [rsp+20h] [rbp-38h] BYREF
  __int64 v25; // [rsp+28h] [rbp-30h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h] BYREF
  __int64 v27; // [rsp+38h] [rbp-20h]
  __int64 v28; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  v5 = a3;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v8 = *(_QWORD *)a1;
  v24 = &CPinnedPeopleList::s_registryLock;
  v9 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v8 + 96))(a1);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6E,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v9);
LABEL_29:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v24);
    return (unsigned int)v10;
  }
  if ( (unsigned int)CPinnedPeopleList::_IndexOf(a1, a2) != -1 )
  {
    v10 = -2147317562;
    goto LABEL_29;
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v26,
               (__int64)a2,
               0xFFFFFFFFFFFFFFFFuLL);
  v10 = inserted;
  if ( inserted < 0 )
  {
    v12 = 118LL;
LABEL_20:
    v16 = (unsigned int)inserted;
    goto LABEL_21;
  }
  if ( (_DWORD)v5 == *((_DWORD *)a1 + 6) )
  {
    v13 = *((_QWORD *)a1 + 3);
    v14 = v26;
    v26 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    if ( v13 == *((_QWORD *)a1 + 5) )
    {
      v10 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)a1 + 16,
              v13 + 1);
      if ( v10 < 0 )
      {
        v16 = (unsigned int)v10;
        v12 = 122LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v12,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
          (const char *)v16);
LABEL_28:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        goto LABEL_29;
      }
    }
    v15 = (_QWORD *)(*((_QWORD *)a1 + 2) + 8 * (*((_QWORD *)a1 + 3))++);
    if ( v15 )
      *v15 = v14;
  }
  else
  {
    if ( (unsigned int)v5 >= *((_DWORD *)a1 + 6) )
    {
      v10 = -2147483637;
      goto LABEL_28;
    }
    v25 = v26;
    v26 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 (_QWORD *)a1 + 2,
                 &v25,
                 v5);
    v10 = inserted;
    if ( inserted < 0 )
    {
      v12 = 126LL;
      goto LABEL_20;
    }
  }
  v17 = CPinnedPeopleList::_StoreList(a1);
  if ( v17 == -2147024882 )
  {
    CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded();
    inserted = CPinnedPeopleList::_ReleaseContact(a1, v5);
    v10 = inserted;
    if ( inserted < 0 )
    {
      v12 = 140LL;
      goto LABEL_20;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v24);
  if ( v17 >= 0 )
    CPinnedPeopleList::_NotifyListenersOfPinAdded(v18, a2, v5);
  v19 = *((_DWORD *)a1 + 6);
  v20 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CommonPeopleTelemetry>::get(
                                       v18,
                                       lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v20) )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v21,
      lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::ContactPinned_(v22, a4, v19);
  }
  return (unsigned int)v17;
}
