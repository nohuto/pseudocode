/*
 * XREFs of ?GetDescription@CFolderShortcut@@UEAAJPEADH@Z @ 0x180351D80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x180353F1C (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetDescription(CFolderShortcut *this, char *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 21) + 48LL))(
             *((_QWORD *)this + 21),
             a2,
             a3);
  return result;
}
