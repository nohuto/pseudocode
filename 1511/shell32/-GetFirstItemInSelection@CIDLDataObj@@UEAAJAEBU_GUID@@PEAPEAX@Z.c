/*
 * XREFs of ?GetFirstItemInSelection@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180253990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIDLDataObj::GetFirstItemInSelection(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, void **); // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 4);
  if ( !v4 )
    return (unsigned int)-2147467259;
  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v4 + 56LL))(*((_QWORD *)this + 4), &v10);
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( !v10 )
    return (unsigned int)-2147467259;
  v8 = *((_QWORD *)this + 4);
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &v11);
  if ( v7 >= 0 )
    v7 = (**v11)(v11, a2, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v7;
}
