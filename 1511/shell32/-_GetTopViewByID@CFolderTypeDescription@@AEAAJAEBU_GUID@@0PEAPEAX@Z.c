/*
 * XREFs of ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18023FDB4
 * Callers:
 *     ??$ExecuteReader@V_lambda_659ed7b087e1316182d796180552a43e_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_659ed7b087e1316182d796180552a43e_@@@Z @ 0x18023D2EC (--$ExecuteReader@V_lambda_659ed7b087e1316182d796180552a43e_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     sub_18023DD68 @ 0x18023DD68 (sub_18023DD68.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewByID(
        CFolderTypeDescription *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  int v9; // esi
  _DWORD *v10; // rax
  _QWORD *ItemPtr; // rdi
  __int64 v12; // rax

  v8 = -2147024894;
  v9 = 0;
  do
  {
    v10 = (_DWORD *)*((_QWORD *)this + 148);
    if ( v10 )
      LODWORD(v10) = *v10;
    if ( v9 >= (int)v10 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 148), v9);
    v12 = *ItemPtr - *(_QWORD *)&a2->Data1;
    if ( !v12 )
      v12 = ItemPtr[1] - *(_QWORD *)a2->Data4;
    if ( !v12 )
      v8 = (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))ItemPtr[3])(ItemPtr[3], a3, a4);
    ++v9;
  }
  while ( v8 < 0 );
  return (unsigned int)v8;
}
