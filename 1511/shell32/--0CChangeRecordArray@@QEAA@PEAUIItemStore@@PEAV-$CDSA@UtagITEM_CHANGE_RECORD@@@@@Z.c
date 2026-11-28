/*
 * XREFs of ??0CChangeRecordArray@@QEAA@PEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@@Z @ 0x18050C240
 * Callers:
 *     CreateChangeRecordArray @ 0x18050C538 (CreateChangeRecordArray.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CChangeRecordArray::CChangeRecordArray(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &CChangeRecordArray::`vftable';
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  return a1;
}
