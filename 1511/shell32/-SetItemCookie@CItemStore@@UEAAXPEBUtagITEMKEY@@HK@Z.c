/*
 * XREFs of ?SetItemCookie@CItemStore@@UEAAXPEBUtagITEMKEY@@HK@Z @ 0x1802FC740
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemStore::SetItemCookie(CItemStore *this, const struct tagITEMKEY *a2, int a3, int a4)
{
  __int64 v6; // r15
  _DWORD *ItemPtr; // rax

  v6 = a3;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[4] & 1) != 0 && ItemPtr[16] == *((_DWORD *)a2 + 1) )
    ItemPtr[v6 + 8] = a4;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
}
