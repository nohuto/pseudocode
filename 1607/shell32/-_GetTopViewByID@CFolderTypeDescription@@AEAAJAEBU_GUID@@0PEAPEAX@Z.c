/*
 * XREFs of ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802980B0
 * Callers:
 *     ??$ExecuteReader@V_lambda_4acdba48eb68da5bd9e931d4c6f985f4_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_4acdba48eb68da5bd9e931d4c6f985f4_@@@Z @ 0x18029595C (--$ExecuteReader@V_lambda_4acdba48eb68da5bd9e931d4c6f985f4_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     _lambda_fcdaeafb25618315df29abd738a9aed9_::operator() @ 0x1802961DC (_lambda_fcdaeafb25618315df29abd738a9aed9_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewByID(
        CFolderTypeDescription *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // edi
  int v9; // ebx
  _DWORD *v10; // rax
  _QWORD *ItemPtr; // rcx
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
