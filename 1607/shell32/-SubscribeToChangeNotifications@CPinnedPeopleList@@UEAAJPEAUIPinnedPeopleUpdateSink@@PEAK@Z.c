/*
 * XREFs of ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@PEAK@Z @ 0x18035A9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802EBC7C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ??0ChangeListener@CPinnedPeopleList@@QEAA@AEBU01@@Z @ 0x180359B94 (--0ChangeListener@CPinnedPeopleList@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::SubscribeToChangeNotifications(
        CPinnedPeopleList *this,
        struct IPinnedPeopleUpdateSink *a2,
        unsigned int *a3)
{
  struct IPinnedPeopleUpdateSink *v3; // rbx
  unsigned int v7; // ecx
  int v8; // edi
  __int64 v9; // rdx
  CPinnedPeopleList::ChangeListener *v10; // rcx
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IPinnedPeopleUpdateSink *v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  *(_QWORD *)v12 = 0LL;
  if ( a2 )
  {
    v15 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    v3 = a2;
    *(_QWORD *)v12 = a2;
  }
  v7 = *((_DWORD *)this + 23);
  v8 = 0;
  v13 = v7;
  *((_DWORD *)this + 23) = v7 + 1;
  *a3 = v7;
  v9 = *((_QWORD *)this + 7);
  if ( v9 == *((_QWORD *)this + 9)
    && (v8 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
               (__int64)this + 48,
               v9 + 1),
        v8 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    ++*((_QWORD *)this + 7);
    v10 = (CPinnedPeopleList::ChangeListener *)(16LL * *((_QWORD *)this + 7) + *((_QWORD *)this + 6) - 16LL);
    if ( v10 )
      CPinnedPeopleList::ChangeListener::ChangeListener(v10, (const struct CPinnedPeopleList::ChangeListener *)v12);
  }
  if ( v3 )
    (*(void (__fastcall **)(struct IPinnedPeopleUpdateSink *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v8;
}
