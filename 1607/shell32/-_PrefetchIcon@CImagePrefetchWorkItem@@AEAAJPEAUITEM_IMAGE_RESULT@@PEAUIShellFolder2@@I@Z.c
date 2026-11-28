/*
 * XREFs of ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18000381C
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1800039D0 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     MapIDListToIconILIndex @ 0x180002AC0 (MapIDListToIconILIndex.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180006FAC (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_PrefetchIcon(
        CImagePrefetchWorkItem *this,
        struct ITEM_IMAGE_RESULT *a2,
        struct IShellFolder *a3,
        unsigned int a4)
{
  int v8; // edi
  struct IGangImageList *v9; // rcx
  int AggregateChildImageList; // ebx
  __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+38h] [rbp-40h] BYREF

  v13 = -1;
  if ( *((_BYTE *)a2 + 36) )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 24LL))(*((_QWORD *)a2 + 1));
    AggregateChildImageList = MapIDListToIconILIndex(a3, v12, 512LL, &v13);
    if ( AggregateChildImageList < 0 )
      return (unsigned int)AggregateChildImageList;
    v8 = v13;
    *((_DWORD *)a2 + 10) = v13;
    *((_BYTE *)a2 + 36) = 0;
  }
  else
  {
    v8 = *((_DWORD *)a2 + 10);
  }
  v9 = (struct IGangImageList *)*((_QWORD *)this + 11);
  v14 = 0LL;
  AggregateChildImageList = GetAggregateChildImageList(v9, a4, 0, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v14);
  if ( AggregateChildImageList >= 0 )
  {
    AggregateChildImageList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v14 + 144LL))(v14, &v13);
    if ( AggregateChildImageList >= 0 )
    {
      if ( v13 <= v8 )
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v14 + 152LL))(
                                    v14,
                                    (unsigned int)(v8 + 1));
      if ( AggregateChildImageList >= 0 )
      {
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v14 + 296LL))(
                                    v14,
                                    (unsigned int)v8,
                                    0LL);
        if ( AggregateChildImageList >= 0 )
          *((_DWORD *)a2 + 8) = 0;
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  return (unsigned int)AggregateChildImageList;
}
