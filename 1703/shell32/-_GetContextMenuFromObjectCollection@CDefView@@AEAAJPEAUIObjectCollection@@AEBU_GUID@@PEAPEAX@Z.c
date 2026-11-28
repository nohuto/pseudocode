/*
 * XREFs of ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CEA68
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18003A82C (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18003A938 (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801D00D4 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_GetContextMenuFromObjectCollection(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int UIObjectFromItemArray; // ebx
  void *v11; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 67);
  v12 = 0LL;
  if ( (**v5)(v5, &GUID_47d9e2b2_cbb3_4fe3_a925_f49978685982, &v12) < 0 )
  {
    UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(this, a2, 0, a3, a4);
  }
  else
  {
    v11 = 0LL;
    UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                              this,
                              a2,
                              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                              &v11);
    if ( UIObjectFromItemArray >= 0 )
      UIObjectFromItemArray = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v12 + 24LL))(
                                v12,
                                *((_QWORD *)this + 78),
                                v11,
                                0LL,
                                a3,
                                a4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  }
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)UIObjectFromItemArray;
}
