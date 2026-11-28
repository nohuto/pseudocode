/*
 * XREFs of ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x180534780
 * Callers:
 *     ?Release@CFolderItemVerbs@@W7EAAKXZ @ 0x180183D60 (-Release@CFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Release@CFolderItemVerbs@@WEA@EAAKXZ @ 0x180183D70 (-Release@CFolderItemVerbs@@WEA@EAAKXZ.c)
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18053379C (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180533924 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x1805346C0 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18053380C (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemVerbs::`scalar deleting destructor'(this, 1);
  return v1;
}
