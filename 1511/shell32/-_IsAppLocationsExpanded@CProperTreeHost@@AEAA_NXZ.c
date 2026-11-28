/*
 * XREFs of ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x1800A1338
 * Callers:
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1800A0660 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800A1B84 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1800A19DC (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall CProperTreeHost::_IsAppLocationsExpanded(CProperTreeHost *this)
{
  bool v2; // bp
  IPropertyBag *v4; // rcx
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 51) && (int)CProperTreeHost::_MaybeGetAppLocations(this) >= 0 )
  {
    if ( *((_BYTE *)this + 418)
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**((_QWORD **)this + 51) + 96LL))(
           *((_QWORD *)this + 51),
           *((_QWORD *)this + 67),
           2LL,
           &v6) >= 0 )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 59);
      v2 = v6 == 2;
      if ( v4 )
        PSPropertyBag_WriteBOOL(v4, L"NavPane_IsAppLocationsExpanded", v2);
    }
    else
    {
      v5 = *((_QWORD *)this + 59);
      if ( v5 )
      {
        SHPropertyBag_ReadBOOLDef(v5, L"NavPane_IsAppLocationsExpanded", &v7, 1LL);
        return v7 != 0;
      }
    }
  }
  return v2;
}
