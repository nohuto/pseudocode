/*
 * XREFs of ?GetItemCount@CItemStore@@UEAAJW4ITEM_FLAGS@@0PEAH@Z @ 0x1802FAC00
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStore::GetItemCount(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int *v8; // rax
  int v9; // edi
  int i; // ebx
  _DWORD *ItemPtr; // rax
  int v12; // eax

  *a4 = 0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v8 = *(int **)(a1 + 56);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  for ( i = 0; i < v9; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 56), i);
    if ( ItemPtr )
    {
      v12 = ItemPtr[4];
      if ( (v12 & 1) != 0 && (a2 & v12) == a3 )
        ++*a4;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return 0LL;
}
