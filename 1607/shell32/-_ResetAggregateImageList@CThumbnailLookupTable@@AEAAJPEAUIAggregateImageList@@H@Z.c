/*
 * XREFs of ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x180006C20
 * Callers:
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x180005B0C (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x180006CE4 (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::_ResetAggregateImageList(
        CThumbnailLookupTable *this,
        struct IAggregateImageList *a2,
        unsigned int a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, __int64))(*(_QWORD *)a2 + 48LL))(a2, a3, 1LL);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)a2;
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, __int64, GUID *, __int64 *))(v6 + 32))(
           a2,
           1LL,
           &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           &v8);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v8 + 304LL))(v8, a3, a3, 1LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  return (unsigned int)v5;
}
