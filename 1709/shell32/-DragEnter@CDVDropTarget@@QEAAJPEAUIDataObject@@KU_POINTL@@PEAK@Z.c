/*
 * XREFs of ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C01C0
 * Callers:
 *     ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C02E0 (-DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x180029D34 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CFFF8 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDVDropTarget::DragEnter(CDVDropTarget *this, IUnknown *a2, int a3, struct _POINTL a4)
{
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  void *v11; // [rsp+48h] [rbp-40h] BYREF
  struct _POINTL v12; // [rsp+50h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)this, a2);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 15) = a3;
  CDVDropTarget::ReleaseCurrentDropTarget(this);
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IShellFolder3>((__int64 *)this + 1);
  *((_DWORD *)this + 4) = -1;
  if ( *((_QWORD *)this + 95)
    && *((_QWORD *)this + 23)
    && (int)CDefView::_GetDragHelper(
              (CDVDropTarget *)((char *)this - 456),
              &GUID_43886924_c7d0_462b_b6ee_8b2432d2bc88,
              &v11) >= 0 )
  {
    v8 = *((_QWORD *)this + 95);
    v10 = 0LL;
    v12 = a4;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 392LL))(
      v8,
      &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
      &v10);
    (*(void (__fastcall **)(void *, _QWORD, __int64, IUnknown *, struct _POINTL *, _DWORD))(*(_QWORD *)v11 + 64LL))(
      v11,
      *((_QWORD *)this + 23),
      v10,
      a2,
      &v12,
      0);
    SafeRelease<IUpdatableItemSet>(&v10);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
