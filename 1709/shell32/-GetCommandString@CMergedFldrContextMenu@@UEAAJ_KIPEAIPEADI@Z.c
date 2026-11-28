/*
 * XREFs of ?GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1802EF5E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801AD1B8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall CMergedFldrContextMenu::GetCommandString(
        CMergedFldrContextMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  __int64 result; // rax

  if ( a3 && a3 != 4 )
    return (*(__int64 (__fastcall **)(_QWORD, const CHAR *, _QWORD, unsigned int *, char *, unsigned int))(**((_QWORD **)this + 4) + 40LL))(
             *((_QWORD *)this + 4),
             a2,
             a3,
             a4,
             a5,
             a6);
  result = SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_180529AA0, a5, a6);
  if ( (int)result < 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const CHAR *, _QWORD, unsigned int *, char *, unsigned int))(**((_QWORD **)this + 4) + 40LL))(
             *((_QWORD *)this + 4),
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
