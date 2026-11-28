/*
 * XREFs of ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18006C0E8
 * Callers:
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x18006B680 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18006C974 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18006CCA4 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CProperTreeHost::_IsAppLocationsExpanded(CProperTreeHost *this)
{
  bool v2; // di
  IPropertyBag *v4; // rcx
  IPropertyBag *v5; // rcx
  HRESULT v6; // eax
  BOOL v7; // ecx
  int v8; // [rsp+30h] [rbp-18h] BYREF
  BOOL value; // [rsp+34h] [rbp-14h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 51) && (int)CProperTreeHost::_MaybeGetAppLocations(this) >= 0 )
  {
    if ( *((_BYTE *)this + 418)
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**((_QWORD **)this + 51) + 96LL))(
           *((_QWORD *)this + 51),
           *((_QWORD *)this + 67),
           2LL,
           &v8) >= 0 )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 59);
      v2 = v8 == 2;
      if ( v4 )
        PSPropertyBag_WriteBOOL(v4, L"NavPane_IsAppLocationsExpanded", v2);
    }
    else
    {
      v5 = (IPropertyBag *)*((_QWORD *)this + 59);
      if ( v5 )
      {
        v6 = PSPropertyBag_ReadBOOL(v5, L"NavPane_IsAppLocationsExpanded", &value);
        v7 = value;
        if ( v6 < 0 )
          return 1;
        return v7;
      }
    }
  }
  return v2;
}
