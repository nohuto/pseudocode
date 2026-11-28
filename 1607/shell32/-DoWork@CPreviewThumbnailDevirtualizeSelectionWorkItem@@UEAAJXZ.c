/*
 * XREFs of ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1804223B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180124AF0 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180124BD8 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18015D3BC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  int EstimatedCount; // ebx
  unsigned int *v3; // rsi
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  IUnknown *v7; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v8; // [rsp+28h] [rbp-18h] BYREF

  GIT_RegisterProgress(*((_DWORD *)this + 23), &GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, (unsigned int *)this + 24);
  v8 = 0LL;
  EstimatedCount = -2147467259;
  if ( *((_QWORD *)this + 9) )
  {
    EstimatedCount = CMarshaledInterface::_Unmarshal(
                       (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 72),
                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                       (void **)&v8,
                       1);
    if ( EstimatedCount >= 0 )
    {
      if ( *((_DWORD *)this + 28) )
      {
        v7 = 0LL;
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v8->lpVtbl->GetItemAt)(
                           v8,
                           0LL,
                           &v7);
        if ( EstimatedCount >= 0 )
          EstimatedCount = CMarshaledInterface::Marshal(
                             (__int64 *)this + 10,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             v7,
                             1);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
      }
      else
      {
        v3 = (unsigned int *)((char *)this + 88);
        EstimatedCount = IShellItemArray_GetEstimatedCount(v8, (unsigned int *)this + 22);
        if ( EstimatedCount >= 0 )
        {
          v4 = *((_DWORD *)this + 29);
          if ( *v3 < v4 )
            v4 = *v3;
          *v3 = 0;
          v5 = 0;
          do
          {
            if ( v5 >= v4 )
              break;
            v7 = 0LL;
            EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v8->lpVtbl->GetItemAt)(
                               v8,
                               v5,
                               &v7);
            if ( EstimatedCount >= 0 )
              ++*v3;
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
            ++v5;
          }
          while ( EstimatedCount >= 0 );
        }
      }
    }
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 23), &GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, *((_DWORD *)this + 24));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  return (unsigned int)EstimatedCount;
}
