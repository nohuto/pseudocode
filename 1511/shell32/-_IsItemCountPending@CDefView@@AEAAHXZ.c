/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180085624
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180084B00 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x180085430 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18014E240 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1802B4164 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802BB88C (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_IsItemCountPending(IUnknown *this)
{
  struct IUnknownVtbl *lpVtbl; // rsi
  BOOL v3; // eax
  struct IUnknownVtbl *v5; // rsi
  BOOL v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v8[8]; // [rsp+38h] [rbp-20h] BYREF

  if ( !HIDWORD(this[156].lpVtbl) || !LODWORD(this[157].lpVtbl) )
  {
    lpVtbl = this[154].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, __int64, _BYTE *, BOOL *, _BYTE *))lpVtbl->QueryInterface
            + 4))(
             lpVtbl,
             1LL,
             1LL,
             v8,
             &v6,
             v7) >= 0 )
      {
        v3 = !v6;
        HIDWORD(this[156].lpVtbl) = v3;
        if ( v3 )
        {
          v5 = this[152].lpVtbl;
          if ( v5 )
          {
            if ( !(*((unsigned int (__fastcall **)(struct IUnknownVtbl *))v5->QueryInterface + 13))(this[152].lpVtbl) )
            {
              LODWORD(this[157].lpVtbl) = 1;
              TrackOperation(this, (__int64)L"CountDone", 0, 0);
            }
          }
        }
      }
    }
  }
  return HIDWORD(this[156].lpVtbl);
}
