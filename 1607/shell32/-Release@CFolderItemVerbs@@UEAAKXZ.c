/*
 * XREFs of ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x1805055F0
 * Callers:
 *     ?Release@CFolderItemVerbs@@W7EAAKXZ @ 0x1801C0DE0 (-Release@CFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Release@CFolderItemVerbs@@WEA@EAAKXZ @ 0x1801C0DF0 (-Release@CFolderItemVerbs@@WEA@EAAKXZ.c)
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18050489C (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180504A2C (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x180505530 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18050490C (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemVerbs::`scalar deleting destructor'(this, 1);
  return v1;
}
