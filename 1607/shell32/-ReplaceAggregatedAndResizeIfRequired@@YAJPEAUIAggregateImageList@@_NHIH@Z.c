/*
 * XREFs of ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x180007040
 * Callers:
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x1800068F0 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x180010F20 (-ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ReplaceAggregatedAndResizeIfRequired(
        struct IAggregateImageList *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // ebx
  __int64 v11; // rax
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
         a1,
         a3,
         a4,
         a5);
  if ( v9 < 0 && a2 )
  {
    v11 = *(_QWORD *)a1;
    v12 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, GUID *, __int64 *))(v11 + 32))(
           a1,
           0LL,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 152LL))(v12, a5 + 1);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
               a1,
               a3,
               a4,
               a5);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  return (unsigned int)v9;
}
