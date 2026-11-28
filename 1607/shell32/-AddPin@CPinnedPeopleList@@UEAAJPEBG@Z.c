/*
 * XREFs of ?AddPin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180359CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z @ 0x180359E24 (-ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z.c)
 *     ?Instance@CommonPeopleTelemetry@@KAPEAV1@XZ @ 0x18035A1C4 (-Instance@CommonPeopleTelemetry@@KAPEAV1@XZ.c)
 *     ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ @ 0x18035A39C (-PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x18035AB4C (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ @ 0x18035ABB8 (-_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18035AD00 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x18035AD6C (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 */

__int64 __fastcall CPinnedPeopleList::AddPin(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  LPVOID v9; // rbp
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  unsigned int v12; // edi
  wil::TraceLoggingProvider *v13; // rax
  __int64 v14; // rcx
  LPVOID v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned int)CPinnedPeopleList::_IndexOf(this, a2) != -1 )
    return 2147649734LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v15,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = v15;
    v15 = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    v10 = *((_QWORD *)this + 3);
    if ( v10 != *((_QWORD *)this + 5)
      || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 (__int64)this + 16,
                 v10 + 1),
          v6 >= 0) )
    {
      v11 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
      if ( v11 )
        *v11 = v9;
      v6 = CPinnedPeopleList::_StoreList(this);
      if ( v6 == -2147024882 )
      {
        CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded();
        CPinnedPeopleList::_ReleaseContact(this, *((_DWORD *)this + 6) - 1);
      }
      CPinnedPeopleList::_NotifyListenersOfChange(this);
      v12 = *((_DWORD *)this + 6);
      v13 = CommonPeopleTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
      {
        CommonPeopleTelemetry::Instance();
        CommonPeopleTelemetry::ContactPinned_(v14, 1LL, v12);
      }
      goto LABEL_16;
    }
    v7 = (unsigned int)v6;
    v8 = 88LL;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 87LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)v7);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v6;
}
