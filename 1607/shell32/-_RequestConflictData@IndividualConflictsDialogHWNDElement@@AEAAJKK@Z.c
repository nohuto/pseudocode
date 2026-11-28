/*
 * XREFs of ?_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804767A4
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180476F1C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_RequestConflictData(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        int a3)
{
  int v5; // edi
  unsigned int v6; // ebp
  __int64 v7; // rbx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::WeakRef::WeakRef(&v10, (__int64 *)this + 2 * *((int *)this + 124) + *((int *)this + 124) + 65);
  v5 = 0;
  v6 = a2 + a3;
  if ( a2 < v6 )
  {
    v7 = v10;
    do
    {
      if ( v5 < 0 )
        break;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, a2++);
      v5 = v8;
    }
    while ( a2 < v6 );
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v5;
}
