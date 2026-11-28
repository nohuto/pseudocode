/*
 * XREFs of ?Release@CFolderItems@@UEAAKXZ @ 0x18050A6C0
 * Callers:
 *     ?Release@CFolderItems@@W7EAAKXZ @ 0x1801C1090 (-Release@CFolderItems@@W7EAAKXZ.c)
 *     ?Release@CFolderItems@@WBA@EAAKXZ @ 0x1801C10A0 (-Release@CFolderItems@@WBA@EAAKXZ.c)
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x180509FE0 (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x18050A670 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??_GCFolderItems@@MEAAPEAXI@Z @ 0x180509FA8 (--_GCFolderItems@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItems::Release(CFolderItems *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CFolderItems::`scalar deleting destructor'(this, 1);
  return v1;
}
