/*
 * XREFs of ?Save@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@H@Z @ 0x1802894FC
 * Callers:
 *     ?MarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1802894B0 (-MarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::Save(CPropertyStoreUndoUnit *this, struct IStream *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
  v7 = 0LL;
  v5 = (**v2)(v2, &GUID_00000109_0000_0000_c000_000000000046, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct IStream *, __int64))(*(_QWORD *)v7 + 48LL))(v7, a2, 1LL);
    if ( v5 >= 0 )
    {
      v5 = IStream_Write(a2, (char *)this + 28, 4u);
      if ( v5 >= 0 )
        v5 = IStream_Write(a2, (char *)this + 48, 4u);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v5;
}
