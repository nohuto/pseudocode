/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B27B8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B236C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007499C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180075130 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1800B2140 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x1800B2ACC (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x1800B2B84 (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800B2C18 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800B7E9C (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B8FC0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x18028BFC0 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     Template_zppqq @ 0x18028E688 (Template_zppqq.c)
 */

__int64 __fastcall CDefView::_SetItemCollection(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  struct IUnknown **v13; // r15
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int VisibleSlotCount; // eax
  RTL_SRWLOCK *v16; // rcx
  __int64 (__fastcall *v17)(RTL_SRWLOCK *, char, int *); // rax
  int HasFilter; // eax
  __int64 v19; // rcx
  IUnknown *v20; // rcx
  unsigned int v21; // esi
  HWND v22; // rcx
  void *v24; // [rsp+40h] [rbp-30h] BYREF
  int v25; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_45;
  v8 = *(_DWORD *)(a1 + 1268);
  *(_DWORD *)(a1 + 1268) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  v9 = *(_QWORD *)(a1 + 1240);
  *(_DWORD *)(a1 + 1268) = v8;
  v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))a2->lpVtbl[4].Release)(a2, v9, a1 + 1248);
  v7 = v10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zppqq(
      v11,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v12,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1240),
      *(_DWORD *)(a1 + 1248),
      v10);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
  }
  else
  {
    v13 = (struct IUnknown **)(a1 + 1232);
    IUnknown_Set((IUnknown **)(a1 + 1232), a2);
    CDefView::_UpdateCollectionPriority((CDefView *)a1);
    v14 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1232);
    v26 = 0LL;
    if ( (**v14)(v14, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v26) >= 0 )
    {
      if ( *(_QWORD *)(a1 + 848)
        || *(_QWORD *)(a1 + 560) && (CDefView::_GetCommonDialogViewFlags((CDefView *)a1) & 0x10) == 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 24LL))(v26, a1 + 336);
      }
      if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x80000) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 120LL))(v26, 1LL);
      if ( (*(_DWORD *)(a1 + 800) & 0x2000000) != 0 )
        VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
      else
        VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 128LL))(v26, VisibleSlotCount);
    }
    if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0
      && IUnknown_QueryObject(*v13, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v24) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v24 + 176LL))(v24, 1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v16 = *(RTL_SRWLOCK **)(a1 + 960);
    v17 = (__int64 (__fastcall *)(RTL_SRWLOCK *, char, int *))*((_QWORD *)v16->Ptr + 3);
    if ( v17 == CItemStoreFilter::HasFilter )
      HasFilter = CItemStoreFilter::HasFilter(v16, 1, &v25);
    else
      HasFilter = v17(v16, 1, &v25);
    if ( HasFilter >= 0 && v25 )
      IUnknown_SetIDList(*v13, *(const struct _ITEMIDLIST_ABSOLUTE **)(a1 + 720));
    if ( (CDefView::_GetViewFlags(a1) & 0x1000) == 0 )
    {
      v19 = *(_QWORD *)(a1 + 1216);
      *(_QWORD *)(a1 + 896) = a5;
      if ( v19 )
        v7 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v19 + 96LL))(v19, *v13);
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
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v27) < 0
            || (v21 = v27) != 0 )
          {
            SHProcessMessagesUntilEvent(v22, *(void **)(a5 + 8), v21);
            v7 = *(_DWORD *)(a5 + 16);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
        }
      }
      *(_QWORD *)(a1 + 896) = 0LL;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v26);
  }
  if ( v7 < 0 )
LABEL_45:
    CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  return (unsigned int)v7;
}
