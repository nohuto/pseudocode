/*
 * XREFs of ?_UpdateButtons@CMenuBand@@AEAAXH@Z @ 0x1805464E4
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18011D410 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18011DEB8 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMenuBand::_UpdateButtons(CMenuBand *this, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v5; // rsi

  v2 = *((_QWORD *)this + 25);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 80LL))(*((_QWORD *)this + 25), a2);
  v5 = *((_QWORD *)this + 26);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 80LL))(*((_QWORD *)this + 26), a2);
  *((_DWORD *)this + 84) &= ~0x80000u;
}
