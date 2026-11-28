/*
 * XREFs of ?Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z @ 0x18023E7C0
 * Callers:
 *     ?UnmarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18023EB40 (-UnmarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x18023E794 (-Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::Load(CPropertyStoreUndoUnit *this, struct IStream *a2)
{
  HRESULT v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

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
          v4 = IStream_Read(a2, (char *)this + 48, 4u);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  return (unsigned int)v4;
}
