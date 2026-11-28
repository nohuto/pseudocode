/*
 * XREFs of ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18054FE5C
 * Callers:
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x180550428 (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18011D3D8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z @ 0x180545224 (-SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180552C50 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::GetSubMenu(
        CMenuBand **this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // r14d
  unsigned int v8; // r14d
  CMenuBand *v9; // rcx
  __int64 v10; // rcx
  HWND phwnd; // [rsp+30h] [rbp-20h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  if ( ((*((__int64 (__fastcall **)(CMenuBand **, _QWORD, const struct _GUID *, const struct _GUID *))*this + 15))(
          this,
          a2,
          a3,
          a4) & 0x200) != 0
    || (*((_BYTE *)this[5] + 304) & 8) != 0 )
  {
    v7 = (*((__int64 (__fastcall **)(CMenuBand **, _QWORD, GUID *, void **))*this + 36))(
           this,
           a2,
           &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
           a5);
    if ( v7 >= 0 )
      CMenuBand::SetTrackMenuPopup(this[5], (struct IUnknown *)*a5);
  }
  else
  {
    v7 = (*((__int64 (__fastcall **)(CMenuBand **, _QWORD, _QWORD, GUID *, BOOL *))*this + 11))(
           this,
           a2,
           0LL,
           &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
           v13);
    if ( v7 >= 0 )
    {
      if ( this[3]
        && (***(int (__fastcall ****)(_QWORD, GUID *, HWND *))v13)(
             *(_QWORD *)v13,
             &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
             &phwnd) >= 0 )
      {
        v8 = *((_DWORD *)this + 8);
        if ( v8 )
          (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)phwnd + 120LL))(phwnd, v8);
        (*(void (__fastcall **)(HWND, CMenuBand *))(*(_QWORD *)phwnd + 128LL))(phwnd, this[3]);
        (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
      }
      CMenuBand::SetTracked(this[5], (HWND *)this);
      v7 = CMenuToolbarBase::_SetMenuBand((CMenuToolbarBase *)this, *(struct IShellMenu **)v13);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      if ( v7 >= 0 )
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, void **))this[5] + 39))(
          *((_QWORD *)this[5] + 39),
          &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
          a5);
        v9 = this[5];
        phwnd = 0LL;
        IUnknown_GetWindow(*((IUnknown **)v9 + 39), &phwnd);
        v10 = *((_QWORD *)this[5] + 34);
        if ( v10 )
          PostMessageW(*(HWND *)(v10 + 32), g_nMBAutomation, (WPARAM)phwnd, -1LL);
      }
    }
  }
  return (unsigned int)v7;
}
