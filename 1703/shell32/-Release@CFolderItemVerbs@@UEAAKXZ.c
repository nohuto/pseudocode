/*
 * XREFs of ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x180488A70
 * Callers:
 *     ?Release@CFolderItemVerbs@@W7EAAKXZ @ 0x18011DE70 (-Release@CFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Release@CFolderItemVerbs@@WEA@EAAKXZ @ 0x18011DE80 (-Release@CFolderItemVerbs@@WEA@EAAKXZ.c)
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x180487DA4 (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180487F20 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x1804889B0 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x180487E0C (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItemVerbs::`scalar deleting destructor'(this, 1);
  return v1;
}
