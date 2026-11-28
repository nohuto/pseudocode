/*
 * XREFs of ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x1801C6850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180053AA0 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x18047A67C (SHInvokeCommandOnBackgroundThread.c)
 */

__int64 __fastcall CDefView::OnInvokeVerb(CDefView *this, const struct tagLCITEM *a2, const unsigned __int16 *a3)
{
  int Items; // ebx
  __int64 v7; // rcx
  void *v9; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  Items = (*(__int64 (__fastcall **)(_QWORD, const struct tagLCITEM *, _BYTE *))(**((_QWORD **)this + 111) + 176LL))(
            *((_QWORD *)this + 111),
            a2,
            v10);
  if ( Items >= 0 )
  {
    if ( (v10[0] & 1) != 0 )
    {
      v9 = 0LL;
      Items = CDefView::_GetItems(
                (CDefView *)((char *)this - 328),
                0x80000001,
                0,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v9);
      if ( Items >= 0 )
        Items = SHInvokeCommandOnBackgroundThread(0LL, (char *)this - 328, v9, 0LL, 0, a3, 0LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
    }
    else
    {
      v7 = *(_QWORD *)a2;
      v11 = 0LL;
      Items = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
                v7,
                &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v11);
      if ( Items >= 0 )
      {
        v9 = 0LL;
        Items = STORAGE_SHCreateShellItemArrayFromShellItem(v11, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v9);
        if ( Items >= 0 )
          Items = SHInvokeCommandOnBackgroundThread(0LL, (char *)this - 328, v9, 0LL, 0, a3, 0LL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
    }
  }
  return (unsigned int)Items;
}
