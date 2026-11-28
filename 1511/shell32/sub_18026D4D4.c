/*
 * XREFs of sub_18026D4D4 @ 0x18026D4D4
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EC10 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180008A98 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18026D4D4(__int64 (__fastcall ***a1)(_QWORD, GUID *, _QWORD *), _QWORD *a2)
{
  _QWORD *v3; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  v3 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v3[1] = 0LL;
    *v3 = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
    v3[2] = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
    *((_DWORD *)v3 + 6) = 0;
    *((_DWORD *)v3 + 7) = 256;
    v3[4] = 0LL;
    v3[5] = 0LL;
    v3[6] = 0LL;
    v3[7] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v6, (__int64)v3);
  if ( v6 )
    v4 = (**v6)(v6, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, a2);
  else
    v4 = -2147024882;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return v4;
}
