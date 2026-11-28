/*
 * XREFs of ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x18029CB74
 * Callers:
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x18029F400 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CThumbnailLookupTable::ClearNewSystemIconExtraction(CThumbnailLookupTable *this, int a2)
{
  _QWORD *ItemPtr; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rdi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
  v5 = ItemPtr;
  if ( ItemPtr )
  {
    v6 = ItemPtr[9];
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 24LL))(ItemPtr[9]);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5[9] + 16LL))(v5[9]);
      v5[9] = 0LL;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
