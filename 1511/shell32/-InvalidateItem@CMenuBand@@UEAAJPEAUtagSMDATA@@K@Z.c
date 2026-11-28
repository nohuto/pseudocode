/*
 * XREFs of ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805443E0
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18011D0F0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18011D6F4 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 */

__int64 __fastcall CMenuBand::InvalidateItem(CMenuBand *this, struct tagSMDATA *a2, unsigned int a3)
{
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v9; // r14
  __int64 v10; // r14
  IUnknown *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rdi

  v6 = 1;
  if ( a2 )
  {
    v13 = *((_QWORD *)this + 13);
    if ( v13 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, struct tagSMDATA *, _QWORD))(*(_QWORD *)v13 + 160LL))(
             *((_QWORD *)this + 13),
             a2,
             a3);
    v14 = *((_QWORD *)this + 14);
    if ( v14 && v6 )
      return (*(unsigned int (__fastcall **)(__int64, struct tagSMDATA *, _QWORD))(*(_QWORD *)v14 + 160LL))(v14, a2, a3);
  }
  else
  {
    v7 = *((_QWORD *)this + 20);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 76) )
        return 2147483658LL;
      ++*(_DWORD *)(v7 + 76);
    }
    CMenuBand::_CallCB((CMenuBand *)((char *)this - 112), 0x10u, 0LL, 0LL);
    if ( (a3 & 0x200) != 0 )
      CMenuBand::_CallCB((CMenuBand *)((char *)this - 112), 1u, 0LL, 0LL);
    *((_DWORD *)this + 56) &= ~0x200000u;
    v9 = *((_QWORD *)this + 12);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 128LL))(*((_QWORD *)this + 12));
    v10 = *((_QWORD *)this + 11);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 128LL))(*((_QWORD *)this + 11));
    v11 = (IUnknown *)*((_QWORD *)this + 25);
    if ( v11 )
    {
      *((_DWORD *)this + 56) &= ~0x10u;
      IUnknown_SetSite(v11, 0LL);
      SafeRelease<IShellFolder3>((__int64 *)this + 25);
    }
    v12 = *((_QWORD *)this + 20);
    if ( v12 )
      --*(_DWORD *)(v12 + 76);
  }
  return v6;
}
