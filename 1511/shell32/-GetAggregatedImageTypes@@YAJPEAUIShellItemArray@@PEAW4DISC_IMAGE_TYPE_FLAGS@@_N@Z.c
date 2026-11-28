/*
 * XREFs of ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x1802FD828
 * Callers:
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x1802FE920 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FDEFC (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall GetAggregatedImageTypes(struct IShellItemArray *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v8);
  if ( v4 >= 0 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= v8 )
        break;
      lpVtbl = a1->lpVtbl;
      v9 = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(
             a1,
             v5,
             &v9);
      if ( v4 >= 0 )
        GetTypeFromItem(v9, a2);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
      ++v5;
    }
    while ( v4 >= 0 );
  }
  return (unsigned int)v4;
}
