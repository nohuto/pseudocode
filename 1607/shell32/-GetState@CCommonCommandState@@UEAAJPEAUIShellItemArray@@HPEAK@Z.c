/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800C5820
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18001C0B0 (-_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18010A7A0 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonCommandState::GetState(
        PCNZWCH *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  PCNZWCH *i; // r14
  struct IUnknown *v11; // rcx
  __int64 (__fastcall *v12)(struct IUnknown *, struct IShellItemArray *, __int64, int *); // rax

  v4 = 0;
  *a4 = 1;
  if ( this[4] )
  {
    v9 = 0;
    for ( i = (PCNZWCH *)&off_1805B3640; CompareStringW(0x7Fu, 1u, this[4], -1, *i, -1) != 2; i += 2 )
    {
      if ( ++v9 >= 0xD )
        return v4;
    }
    v11 = (struct IUnknown *)*(this - 1);
    v12 = (__int64 (__fastcall *)(struct IUnknown *, struct IShellItemArray *, __int64, int *))*(&off_1805B3640
                                                                                               + 2 * v9
                                                                                               + 1);
    if ( (char *)v12 == (char *)_CanNewFolder )
    {
      return (unsigned int)_CanNewFolder(v11, a2, a3, (int *)a4);
    }
    else if ( v12 == _CanChangeSelection )
    {
      return (unsigned int)_CanChangeSelection(v11, a2, a3, (int *)a4);
    }
    else
    {
      return (unsigned int)v12(v11, a2, a3, (int *)a4);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
}
