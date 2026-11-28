/*
 * XREFs of ?RemoveAllUsers@CPublishedItem@@UEAAJXZ @ 0x18047F940
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPublishedItem::RemoveAllUsers(CPublishedItem *this)
{
  _DWORD *v1; // rax
  int i; // esi
  PVOID v4; // rdi

  v1 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v1 )
    LODWORD(v1) = *v1;
  for ( i = (_DWORD)v1 - 1; i >= 0; --i )
  {
    v4 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 11), i);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
