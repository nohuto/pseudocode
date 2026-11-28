/*
 * XREFs of ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x180391C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x180392098 (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180392288 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x180392B7C (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::Dispatch(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct _GUID *a2)
{
  CMarshaledInterface *v3; // rcx
  int DevirtualizedSelection; // ebx
  struct IUnknown *v6; // [rsp+30h] [rbp-20h] BYREF
  void *v7; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    v7 = 0LL;
    v3 = (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 80);
    DevirtualizedSelection = -2147467259;
    if ( *(_QWORD *)v3 )
    {
      DevirtualizedSelection = CMarshaledInterface::_Unmarshal(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7, 1);
      if ( DevirtualizedSelection >= 0 )
      {
        v6 = 0LL;
        DevirtualizedSelection = STORAGE_SHCreateShellItemArrayFromShellItem(
                                   v7,
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   &v6);
        if ( DevirtualizedSelection >= 0 )
          DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                     *((CPreviewThumbnailInner **)this + 16),
                                     (struct IShellItemArray *)v6,
                                     0,
                                     *((_DWORD *)this + 25),
                                     *((_DWORD *)this + 26));
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  }
  else
  {
    v6 = 0LL;
    DevirtualizedSelection = CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(
                               this,
                               a2,
                               (void **)&v6);
    if ( DevirtualizedSelection >= 0 )
    {
      DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                 *((CPreviewThumbnailInner **)this + 16),
                                 (struct IShellItemArray *)v6,
                                 0,
                                 *((_DWORD *)this + 25),
                                 *((_DWORD *)this + 26));
      _ClearCachedItemsOnShellItems(v6);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  }
  return (unsigned int)DevirtualizedSelection;
}
