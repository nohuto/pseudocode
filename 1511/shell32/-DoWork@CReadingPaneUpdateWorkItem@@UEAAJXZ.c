/*
 * XREFs of ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180409BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     GIT_RegisterProgress @ 0x180127E60 (GIT_RegisterProgress.c)
 *     GIT_UnregisterProgress @ 0x180127F4C (GIT_UnregisterProgress.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x180409C88 (-GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::DoWork(CReadingPaneUpdateWorkItem *this)
{
  int PreviewItemFromArray; // ebx
  const struct _GUID *v3; // rdx
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItemArray *v6; // [rsp+28h] [rbp-20h] BYREF

  GIT_RegisterProgress(
    *((unsigned int *)this + 20),
    &GUID_7dc63744_308a_41b0_b21f_52e7edbce935,
    (unsigned int *)this + 21);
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
        PreviewItemFromArray = CMarshaledInterface::Marshal((__int64)this + 72, (__int64)&IID_IUnknown, (__int64)v5, 1);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
    }
  }
  GIT_UnregisterProgress(
    *((unsigned int *)this + 20),
    &GUID_7dc63744_308a_41b0_b21f_52e7edbce935,
    *((_DWORD *)this + 21));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)PreviewItemFromArray;
}
