/*
 * XREFs of ?_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803DC1B4
 * Callers:
 *     ?GetDestinationItem@CConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D9D70 (-GetDestinationItem@CConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803DAA90 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CConflictInterrupt::_GetDestinationItem(
        CConflictInterrupt *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  v10 = 0LL;
  v8 = (**v5)(v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v10 + 32LL))(
           v10,
           (unsigned int)(2 * a2 + 1),
           a3,
           a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
