/*
 * XREFs of ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x1802AE4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180084E0C (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1804F847C (SHInvokeCommandOnBackgroundThread.c)
 */

__int64 __fastcall CDefView::OnInvokeVerb(CDefView *this, const struct tagLCITEM *a2, const unsigned __int16 *a3)
{
  int Items; // ebx
  __int64 v6; // rdi
  void *v8; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  Items = (*(__int64 (__fastcall **)(_QWORD, const struct tagLCITEM *, _BYTE *))(**((_QWORD **)this + 111) + 176LL))(
            *((_QWORD *)this + 111),
            a2,
            v9);
  if ( Items >= 0 )
  {
    if ( (v9[0] & 1) != 0 )
    {
      v8 = 0LL;
      Items = CDefView::_GetItems(
                (CDefView *)((char *)this - 328),
                0x80000001,
                0,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v8);
      if ( Items >= 0 )
        Items = SHInvokeCommandOnBackgroundThread(0LL, (char *)this - 328, v8);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
    }
    else
    {
      v6 = *(_QWORD *)a2;
      v10 = 0LL;
      Items = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                v6,
                &IHID_ShellItem,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v10);
      if ( Items >= 0 )
      {
        v8 = 0LL;
        Items = STORAGE_SHCreateShellItemArrayFromShellItem(v10, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v8);
        if ( Items >= 0 )
          Items = SHInvokeCommandOnBackgroundThread(0LL, (char *)this - 328, v8);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
  }
  return (unsigned int)Items;
}
