/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180040418
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18003FF90 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18003D538 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18003E57C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003EB80 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x18003FE08 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x180040714 (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x1800407B8 (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180040848 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180042410 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004E008 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007CCD4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B4214 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x1801D01CC (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     Template_zppqq @ 0x1801D5D7C (Template_zppqq.c)
 */

__int64 __fastcall CDefView::_SetItemCollection(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // r8d
  struct IUnknown **v12; // r15
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int VisibleSlotCount; // eax
  CItemStoreFilter *v15; // rcx
  __int64 (__fastcall *v16)(CItemStoreFilter *__hidden, int, int *); // rax
  int HasFilter; // eax
  __int64 v18; // rcx
  IUnknown *v20; // rcx
  unsigned int v21; // esi
  HWND v22; // rcx
  void *v23; // [rsp+40h] [rbp-30h] BYREF
  int v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_44;
  v8 = *(_DWORD *)(a1 + 1268);
  *(_DWORD *)(a1 + 1268) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  v9 = *(_QWORD *)(a1 + 1240);
  *(_DWORD *)(a1 + 1268) = v8;
  v7 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))a2->lpVtbl[4].Release)(a2, v9, a1 + 1248);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zppqq(
      v10,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v11,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1240),
      *(_DWORD *)(a1 + 1248),
      v7);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
  }
  else
  {
    v12 = (struct IUnknown **)(a1 + 1232);
    IUnknown_Set((IUnknown **)(a1 + 1232), a2);
    CDefView::_UpdateCollectionPriority((CDefView *)a1);
    v13 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1232);
    v25 = 0LL;
    if ( (**v13)(v13, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v25) >= 0 )
    {
      if ( *(_QWORD *)(a1 + 848)
        || *(_QWORD *)(a1 + 560) && (CDefView::_GetCommonDialogViewFlags((CDefView *)a1) & 0x10) == 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 24LL))(
          v25,
          (a1 + 336) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64));
      }
      if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x80000) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 120LL))(v25, 1LL);
      if ( (*(_DWORD *)(a1 + 800) & 0x2000000) != 0 )
        VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
      else
        VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 128LL))(v25, VisibleSlotCount);
    }
    if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0
      && IUnknown_QueryObject(*v12, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v23) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v23 + 176LL))(v23, 1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v15 = *(CItemStoreFilter **)(a1 + 960);
    v16 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)v15 + 24LL);
    if ( v16 == CItemStoreFilter::HasFilter )
      HasFilter = CItemStoreFilter::HasFilter(v15, 1, &v24);
    else
      HasFilter = v16(v15, 1, &v24);
    if ( HasFilter >= 0 && v24 )
      IUnknown_SetIDList(*v12, *(const struct _ITEMIDLIST_ABSOLUTE **)(a1 + 720));
    if ( (CDefView::_GetViewFlags(a1) & 0x1000) == 0 )
    {
      v18 = *(_QWORD *)(a1 + 1216);
      *(_QWORD *)(a1 + 896) = a5;
      if ( v18 )
        v7 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v18 + 96LL))(v18, *v12);
      else
        v7 = -2147467259;
      if ( v7 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 1296) )
        {
          *(_BYTE *)(a1 + 1296) = 0;
          CDefView::_FireEvent((CDefView *)a1, 200, 0LL);
        }
        if ( a5 )
        {
          v20 = *(IUnknown **)(a1 + 144);
          ppvOut = 0LL;
          v21 = -1;
          if ( IUnknown_QueryService(v20, &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v26) < 0
            || (v21 = v26) != 0 )
          {
            SHProcessMessagesUntilEvent(v22, *(void **)(a5 + 8), v21);
            v7 = *(_DWORD *)(a5 + 16);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
        }
      }
      *(_QWORD *)(a1 + 896) = 0LL;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
  }
  if ( v7 < 0 )
LABEL_44:
    CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  return (unsigned int)v7;
}
