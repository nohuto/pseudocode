/*
 * XREFs of ?OnItemFocused@CMultiComplete@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x1804825E0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMultiComplete::OnItemFocused(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi

  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 48) && a2 == 1 )
  {
    if ( a4 )
      v4 = **(_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 192), *(_DWORD *)(a4 + 4));
    LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), v4);
  }
  return (unsigned int)v4;
}
