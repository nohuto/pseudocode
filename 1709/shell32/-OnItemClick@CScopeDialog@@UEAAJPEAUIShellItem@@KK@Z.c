/*
 * XREFs of ?OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z @ 0x1801DA6F0
 * Callers:
 *     ?_AddPathToTree@CScopeDialog@@AEAAJXZ @ 0x1801DAFA8 (-_AddPathToTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1801D9D30 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CScopeDialog::OnItemClick(CScopeDialog *this, struct IShellItem *a2, char a3, char a4)
{
  unsigned int v4; // r10d

  v4 = 1;
  if ( (a4 & 3) == 1 && (a3 & 0x10) == 0 && (a4 & 4) == 0 )
    return (unsigned int)CScopeDialog::OnBeforeStateImageChange(this, a2);
  return v4;
}
