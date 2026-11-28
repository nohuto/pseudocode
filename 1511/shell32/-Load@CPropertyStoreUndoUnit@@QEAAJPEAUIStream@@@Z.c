/*
 * XREFs of ?Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z @ 0x1802893D0
 * Callers:
 *     ?UnmarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180289770 (-UnmarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x18028939C (-Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::Load(CPropertyStoreUndoUnit *this, struct IStream *a2)
{
  HRESULT v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = CPropertyStoreUndoUnit::Initialize(this, 0);
  if ( v4 >= 0 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
    v7 = 0LL;
    v4 = (**v5)(v5, &GUID_00000109_0000_0000_c000_000000000046, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v7 + 40LL))(v7, a2);
      if ( v4 >= 0 )
      {
        v4 = IStream_Read(a2, (char *)this + 28, 4u);
        if ( v4 >= 0 )
          v4 = IStream_Read(a2, (char *)this + 48, 8u);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  return (unsigned int)v4;
}
