/*
 * XREFs of ?OnItemFocused@CMultiComplete@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x1803F4B80
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::OnItemFocused(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edx

  v6 = 0;
  if ( *(_QWORD *)(a1 + 48) && a2 == 1 )
  {
    if ( a4 )
      g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 192), *(_DWORD *)(a4 + 4));
    return (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48));
  }
  return v6;
}
