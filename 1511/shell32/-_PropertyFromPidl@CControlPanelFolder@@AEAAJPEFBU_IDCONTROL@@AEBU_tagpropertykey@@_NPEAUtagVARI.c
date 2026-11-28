/*
 * XREFs of ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1801459AC
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180145200 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     ?_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z @ 0x180145170 (-_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z.c)
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x180145464 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x180145AA4 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1801463A4 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CControlPanelFolder::_PropertyFromPidl(
        CControlPanelFolder *this,
        const struct _IDCONTROL *a2,
        PROPERTYKEY *pkey,
        __int64 a4,
        struct tagVARIANT *a5)
{
  int v8; // eax
  bool v9; // r9
  int inited; // r10d
  __int64 v11; // rsi
  unsigned __int16 v13; // [rsp+30h] [rbp-468h] BYREF
  _BYTE v14[1054]; // [rsp+32h] [rbp-466h] BYREF

  v8 = CControlPanelFolder::_CacheIndexFromPropkey(pkey);
  v11 = v8;
  if ( v8 >= 0 )
  {
    if ( *((_QWORD *)this + v8 + 23)
      || (inited = CControlPanelFolder::_InitExtPropRegValNameCache(this, v8, pkey, v9), inited >= 0)
      && *((_QWORD *)this + v11 + 23) )
    {
      v13 = 0;
      memset_0(v14, 0, 0x414uLL);
      CControlPanelFolder::_GetFullCPLName(a2, 1, &v13, 0x20Bu);
      return (unsigned int)CControlPanelFolder::_GetExtPropVariantFromCachedName(
                             this,
                             v11,
                             pkey,
                             &v13,
                             *((_DWORD *)a2 + 1),
                             a5);
    }
  }
  return (unsigned int)inited;
}
