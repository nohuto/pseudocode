/*
 * XREFs of ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z @ 0x18029D9B4
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802DE9C8 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18029F460 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetNextImageListIndexForItem(CThumbnailLookupTable *this, unsigned int *a2)
{
  unsigned int NextImageListIndex; // ebp
  struct _tltnode *v5; // rdx
  unsigned int v6; // ecx
  struct _tltnode *Status; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  NextImageListIndex = CThumbnailLookupTable::_GetNextImageListIndex(this, &Status);
  if ( NextImageListIndex != -1 )
  {
    v5 = Status;
    ++*(_DWORD *)Status;
    v6 = *(_DWORD *)v5;
    *((_DWORD *)v5 + 1) = 1;
    *((_DWORD *)v5 + 2) = -1;
    *((_DWORD *)v5 + 27) = -1;
    *((_DWORD *)v5 + 26) = -1;
    *a2 = v6;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return NextImageListIndex;
}
