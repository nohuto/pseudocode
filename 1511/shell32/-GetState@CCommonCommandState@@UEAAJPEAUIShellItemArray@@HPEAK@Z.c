/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18000C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180069A30 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonCommandState::GetState(PCNZWCH *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  PCNZWCH *i; // rsi
  __int64 (__fastcall *v11)(struct IUnknown *, struct IShellItemArray *, int, int *); // rbx

  v4 = 0;
  *a4 = 1;
  if ( this[4] )
  {
    v9 = 0;
    for ( i = (PCNZWCH *)&off_18062CAF0; CompareStringW(0x7Fu, 1u, this[4], -1, *i, -1) != 2; i += 2 )
    {
      if ( ++v9 >= 0xD )
        return v4;
    }
    v11 = *(&funcs_1801B2C55 + 2 * v9);
    if ( v11 == _CanNewFolder )
      return (unsigned int)_CanNewFolder((struct IUnknown *)*(this - 1), a2, a3, (int *)a4);
    else
      return (unsigned int)v11((struct IUnknown *)*(this - 1), a2, a3, (int *)a4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
}
