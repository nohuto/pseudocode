/*
 * XREFs of ?Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x18047354C
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x180477E00 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FreeData@CMappingData@@AEAAXXZ @ 0x18047722C (-_FreeData@CMappingData@@AEAAXXZ.c)
 */

__int64 __fastcall CMappingData::Initialize(CMappingData *a1, unsigned int a2, __int64 a3)
{
  int v3; // ebx

  *((_DWORD *)a1 + 1) = a2;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*(_QWORD *)a3 + 24LL))(
         a3,
         a2,
         (_DWORD *)a1 + 4,
         (_DWORD *)a1 + 8,
         (_DWORD *)a1 + 10,
         (_DWORD *)a1 + 12,
         (_DWORD *)a1 + 6,
         (_DWORD *)a1 + 2,
         (_DWORD *)a1 + 13);
  if ( v3 < 0 )
    CMappingData::_FreeData(a1);
  else
    *(_BYTE *)a1 = 1;
  return (unsigned int)v3;
}
