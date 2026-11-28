/*
 * XREFs of ?SetHotkey@CFolderShortcut@@UEAAJG@Z @ 0x1803E72F0
 * Callers:
 *     ?SetHotkey@CFolderShortcut@@W7EAAJG@Z @ 0x1801BA9A0 (-SetHotkey@CFolderShortcut@@W7EAAJG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803E7C44 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetHotkey(CFolderShortcut *this, unsigned __int16 a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 104LL))(*((_QWORD *)this + 20), a2);
  return result;
}
