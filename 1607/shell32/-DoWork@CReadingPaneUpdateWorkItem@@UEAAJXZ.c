/*
 * XREFs of ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180178300
 * Callers:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18011CD70 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180124AF0 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180124BD8 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1801785AC (-GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::DoWork(CReadingPaneUpdateWorkItem *this)
{
  int PreviewItemFromArray; // ebx
  const struct _GUID *v3; // rdx
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItemArray *v6; // [rsp+28h] [rbp-20h] BYREF

  GIT_RegisterProgress(*((_DWORD *)this + 20), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, (unsigned int *)this + 21);
  v6 = 0LL;
  PreviewItemFromArray = -2147467259;
  if ( *((_QWORD *)this + 8) )
  {
    PreviewItemFromArray = CMarshaledInterface::_Unmarshal(
                             (CReadingPaneUpdateWorkItem *)((char *)this + 64),
                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                             (void **)&v6,
                             1);
    if ( PreviewItemFromArray >= 0 )
    {
      v5 = 0LL;
      PreviewItemFromArray = GetPreviewItemFromArray(v6, v3, &v5);
      if ( PreviewItemFromArray >= 0 )
        PreviewItemFromArray = CMarshaledInterface::Marshal((__int64 *)this + 9, &IID_IUnknown, (IUnknown *)v5, 1);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v5);
    }
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 20), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 21));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  return (unsigned int)PreviewItemFromArray;
}
