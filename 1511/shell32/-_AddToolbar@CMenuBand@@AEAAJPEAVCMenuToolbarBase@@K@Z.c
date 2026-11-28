/*
 * XREFs of ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x18011D9AC
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18011D560 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x180544EC0 (-SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z.c)
 *     ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180544FF0 (-SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x18011F098 (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CMenuBand::_AddToolbar(CMenuBand *this, struct CMenuToolbarBase *a2, int a3)
{
  const unsigned __int16 *v5; // rdx
  int v7; // eax
  int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v12; // rcx

  v5 = (const unsigned __int16 *)*((_QWORD *)this + 24);
  if ( v5 )
    CMenuToolbarBase::SetTheme(a2, v5);
  v7 = *((_DWORD *)this + 46);
  if ( v7 )
    *((_DWORD *)a2 + 8) = v7;
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)a2 + 1) + 24LL))((char *)a2 + 8, (char *)this + 104);
  v8 = 0;
  if ( !*((_QWORD *)this + 22)
    || (v8 = (*(__int64 (__fastcall **)(struct CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)a2 + 192LL))(
               a2,
               *((_QWORD *)this + 22),
               0LL),
        v8 >= 0) )
  {
    if ( (a3 & 0x20000000) != 0 )
    {
      v12 = *((_QWORD *)this + 28);
      if ( v12 )
      {
        *((_QWORD *)this + 27) = v12;
        *(_DWORD *)(v12 + 48) = *(_DWORD *)(v12 + 48) & 0xCFFFFFFF | 0x10000000;
      }
      *((_QWORD *)this + 28) = a2;
      v10 = *((_DWORD *)a2 + 12) & 0xCFFFFFFF | 0x20000000;
    }
    else
    {
      v9 = *((_QWORD *)this + 27);
      if ( v9 )
      {
        *((_QWORD *)this + 28) = v9;
        *(_DWORD *)(v9 + 48) = *(_DWORD *)(v9 + 48) & 0xCFFFFFFF | 0x20000000;
      }
      *((_QWORD *)this + 27) = a2;
      v10 = *((_DWORD *)a2 + 12) & 0xCFFFFFFF | 0x10000000;
    }
    *((_DWORD *)a2 + 12) = v10;
    if ( !*((_QWORD *)this + 27) )
      *((_QWORD *)this + 27) = *((_QWORD *)this + 28);
    if ( !*((_QWORD *)this + 28) )
      *((_QWORD *)this + 28) = *((_QWORD *)this + 27);
  }
  return (unsigned int)v8;
}
