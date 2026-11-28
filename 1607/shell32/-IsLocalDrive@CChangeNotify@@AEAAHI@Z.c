/*
 * XREFs of ?IsLocalDrive@CChangeNotify@@AEAAHI@Z @ 0x1802EAFE0
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E8624 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CChangeNotify::IsLocalDrive(CChangeNotify *this, int a2)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( ((a2 - 2) & 0xFFFFFFFC) == 0 )
    return a2 != 4;
  return result;
}
