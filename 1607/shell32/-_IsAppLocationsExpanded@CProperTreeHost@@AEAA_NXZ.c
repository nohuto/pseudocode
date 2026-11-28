/*
 * XREFs of ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x180110B44
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180111510 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1801127C0 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1801112B8 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CProperTreeHost::_IsAppLocationsExpanded(CProperTreeHost *this)
{
  bool v2; // di
  IPropertyBag *v4; // rcx
  IPropertyBag *v5; // rcx
  int v6; // [rsp+30h] [rbp-18h] BYREF
  BOOL v7; // [rsp+34h] [rbp-14h] BYREF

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
      v5 = (IPropertyBag *)*((_QWORD *)this + 59);
      if ( v5 )
      {
        SHPropertyBag_ReadBOOLDef(v5, L"NavPane_IsAppLocationsExpanded", &v7, 1);
        return v7;
      }
    }
  }
  return v2;
}
