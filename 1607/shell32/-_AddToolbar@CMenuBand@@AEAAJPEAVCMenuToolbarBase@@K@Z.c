/*
 * XREFs of ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x180054B54
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180054490 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x180514100 (-SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z.c)
 *     ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180514220 (-SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z.c)
 * Callees:
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x180055844 (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::_AddToolbar(CMenuBand *this, struct CMenuToolbarBase *a2, int a3)
{
  const unsigned __int16 *v5; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v13; // rcx

  v5 = (const unsigned __int16 *)*((_QWORD *)this + 24);
  if ( v5 )
    CMenuToolbarBase::SetTheme(a2, v5);
  v7 = *((_DWORD *)this + 46);
  if ( v7 )
    *((_DWORD *)a2 + 8) = v7;
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)a2 + 1) + 24LL))((char *)a2 + 8, (char *)this + 104);
  v8 = *((_QWORD *)this + 22);
  v9 = 0;
  if ( !v8
    || (v9 = (*(__int64 (__fastcall **)(struct CMenuToolbarBase *, __int64, _QWORD))(*(_QWORD *)a2 + 192LL))(
               a2,
               v8,
               0LL),
        v9 >= 0) )
  {
    if ( (a3 & 0x20000000) != 0 )
    {
      v13 = *((_QWORD *)this + 28);
      if ( v13 )
      {
        *((_QWORD *)this + 27) = v13;
        *(_DWORD *)(v13 + 48) = *(_DWORD *)(v13 + 48) & 0xCFFFFFFF | 0x10000000;
      }
      *((_QWORD *)this + 28) = a2;
      v11 = *((_DWORD *)a2 + 12) & 0xCFFFFFFF | 0x20000000;
    }
    else
    {
      v10 = *((_QWORD *)this + 27);
      if ( v10 )
      {
        *((_QWORD *)this + 28) = v10;
        *(_DWORD *)(v10 + 48) = *(_DWORD *)(v10 + 48) & 0xCFFFFFFF | 0x20000000;
      }
      *((_QWORD *)this + 27) = a2;
      v11 = *((_DWORD *)a2 + 12) & 0xCFFFFFFF | 0x10000000;
    }
    *((_DWORD *)a2 + 12) = v11;
    if ( !*((_QWORD *)this + 27) )
      *((_QWORD *)this + 27) = *((_QWORD *)this + 28);
    if ( !*((_QWORD *)this + 28) )
      *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
  }
  return (unsigned int)v9;
}
