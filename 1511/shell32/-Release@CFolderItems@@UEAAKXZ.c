/*
 * XREFs of ?Release@CFolderItems@@UEAAKXZ @ 0x18053A8B0
 * Callers:
 *     ?Release@CFolderItems@@W7EAAKXZ @ 0x1801840D0 (-Release@CFolderItems@@W7EAAKXZ.c)
 *     ?Release@CFolderItems@@WBA@EAAKXZ @ 0x1801840E0 (-Release@CFolderItems@@WBA@EAAKXZ.c)
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x18053A1D0 (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x18053A860 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??_GCFolderItems@@MEAAPEAXI@Z @ 0x18053A198 (--_GCFolderItems@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItems::Release(CFolderItems *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CFolderItems::`scalar deleting destructor'(this, 1);
  return v1;
}
