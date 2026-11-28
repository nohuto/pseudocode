/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18006C8EC (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1800820B4 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x180082B4C (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x180082BE0 (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180082CC8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180088040 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180088FA0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_SetIDList @ 0x1801080E4 (IUnknown_SetIDList.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180115390 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x1802B777C (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     Template_zppqq @ 0x1802BC9F0 (Template_zppqq.c)
 */

__int64 __fastcall CDefView::_SetItemCollection(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // r15d
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  _QWORD *v12; // r12
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int VisibleSlotCount; // eax
  __int64 (__fastcall *v15)(CItemStoreFilter *__hidden, int, int *); // rdi
  int HasFilter; // eax
  __int64 v17; // rdi
  IUnknown *v19; // rcx
  unsigned int v20; // esi
  HWND v21; // rcx
  char CommonDialogViewFlags; // al
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  int v25; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-10h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_46;
  v8 = *(_DWORD *)(a1 + 1268);
  *(_DWORD *)(a1 + 1268) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  *(_DWORD *)(a1 + 1268) = v8;
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a2->lpVtbl[4].Release)(
         a2,
         *(_QWORD *)(a1 + 1240),
         a1 + 1248);
  v7 = v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zppqq(
      v10,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v11,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1240),
      *(_DWORD *)(a1 + 1248),
      v9);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
  }
  else
  {
    v12 = (_QWORD *)(a1 + 1232);
    IUnknown_Set((IUnknown **)(a1 + 1232), a2);
    CDefView::_UpdateCollectionPriority((CDefView *)a1);
    v13 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1232);
    v24 = 0LL;
    if ( (**v13)(v13, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v24) >= 0 )
    {
      if ( *(_QWORD *)(a1 + 848)
        || *(_QWORD *)(a1 + 560)
        && (CommonDialogViewFlags = CDefView::_GetCommonDialogViewFlags((CDefView *)a1),
            (CommonDialogViewFlags & 0x10) == 0) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 24LL))(v24, a1 + 336);
      }
      if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x80000) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 120LL))(v24, 1LL);
      if ( (*(_DWORD *)(a1 + 800) & 0x2000000) != 0 )
        VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
      else
        VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 128LL))(v24, VisibleSlotCount);
    }
    if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0
      && (int)IUnknown_QueryObject(*v12, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 176LL))(v23, 1LL);
      (*(void (__fastcall **)())(*(_QWORD *)v23 + 16LL))();
    }
    v15 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(**(_QWORD **)(a1 + 960) + 24LL);
    if ( v15 == CItemStoreFilter::HasFilter )
      HasFilter = CItemStoreFilter::HasFilter(*(CItemStoreFilter **)(a1 + 960), 1, &v25);
    else
      HasFilter = v15(*(CItemStoreFilter **)(a1 + 960), 1, &v25);
    if ( HasFilter >= 0 && v25 )
      IUnknown_SetIDList(*v12, *(_QWORD *)(a1 + 720));
    if ( (CDefView::_GetViewFlags(a1) & 0x1000) == 0 )
    {
      v17 = *(_QWORD *)(a1 + 1216);
      *(_QWORD *)(a1 + 896) = a5;
      if ( v17 )
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 96LL))(v17, *v12);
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
          v19 = *(IUnknown **)(a1 + 144);
          ppvOut = 0LL;
          v20 = -1;
          if ( IUnknown_QueryService(v19, &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v27) < 0
            || (v20 = v27) != 0 )
          {
            SHProcessMessagesUntilEvent(v21, *(void **)(a5 + 8), v20);
            v7 = *(_DWORD *)(a5 + 16);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
        }
      }
      *(_QWORD *)(a1 + 896) = 0LL;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
  }
  if ( v7 < 0 )
LABEL_46:
    CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  return (unsigned int)v7;
}
