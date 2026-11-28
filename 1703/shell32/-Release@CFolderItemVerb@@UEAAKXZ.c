/*
 * XREFs of ?Release@CFolderItemVerb@@UEAAKXZ @ 0x180488A40
 * Callers:
 *     ?Release@CFolderItemVerb@@W7EAAKXZ @ 0x18011DE60 (-Release@CFolderItemVerb@@W7EAAKXZ.c)
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x180487E3C (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 * Callees:
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x180487DA4 (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerb::Release(CFolderItemVerb *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CFolderItemVerb::`vector deleting destructor'(this, 1);
  return v1;
}
