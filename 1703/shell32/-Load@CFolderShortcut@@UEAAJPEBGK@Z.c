/*
 * XREFs of ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x1803549C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1803558F4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::Load(CFolderShortcut *this, char *a2)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 32));
  StringCchCopyW((char *)this + 204, 260LL, a2);
  return CFolderShortcut::_LoadShortcut((CFolderShortcut *)((char *)this - 32));
}
