/*
 * XREFs of ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z @ 0x1803545D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x180355B1C (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetWorkingDirectory(CFolderShortcut *this, char *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 21) + 64LL))(
             *((_QWORD *)this + 21),
             a2,
             a3);
  return result;
}
