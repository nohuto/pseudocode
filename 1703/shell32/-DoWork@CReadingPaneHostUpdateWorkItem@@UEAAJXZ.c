/*
 * XREFs of ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180398390
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180017BA0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180022978 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180022A28 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x180398564 (-GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::DoWork(CReadingPaneHostUpdateWorkItem *this)
{
  int PreviewItemFromArray; // ebx
  const struct _GUID *v3; // rdx
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItemArray *v6; // [rsp+28h] [rbp-20h] BYREF

  GIT_RegisterProgress(
    *((_DWORD *)this + 21),
    (__int64)&GUID_7dc63744_308a_41b0_b21f_52e7edbce935,
    (unsigned int *)this + 22);
  v6 = 0LL;
  PreviewItemFromArray = -2147467259;
  if ( *((_QWORD *)this + 8) )
  {
    PreviewItemFromArray = CMarshaledInterface::_Unmarshal(
                             (CReadingPaneHostUpdateWorkItem *)((char *)this + 64),
                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                             (void **)&v6,
                             1);
    if ( PreviewItemFromArray >= 0 )
    {
      v5 = 0LL;
      PreviewItemFromArray = GetPreviewItemFromArray(v6, v3, &v5);
      if ( PreviewItemFromArray >= 0 )
        PreviewItemFromArray = CMarshaledInterface::Marshal(
                                 (__int64)this + 72,
                                 (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 (__int64)v5,
                                 1);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
    }
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 22));
  *((_DWORD *)this + 20) = PreviewItemFromArray >= 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  return 0LL;
}
