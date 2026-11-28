/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800B53E4
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B236C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B48A4 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x1800B5260 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18014B400 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180159360 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18028D990 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_IsItemCountPending(IUnknown *this)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  BOOL v3; // eax
  struct IUnknownVtbl *v5; // rcx
  int v6; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+44h] [rbp-24h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF

  if ( !HIDWORD(this[156].lpVtbl) || !LODWORD(this[157].lpVtbl) )
  {
    lpVtbl = this[154].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, __int64, _BYTE *, int *, _BYTE *))lpVtbl->QueryInterface
            + 4))(
             lpVtbl,
             1LL,
             1LL,
             v8,
             &v6,
             v7) >= 0 )
      {
        v3 = v6 != 1;
        HIDWORD(this[156].lpVtbl) = v3;
        if ( v3 )
        {
          v5 = this[152].lpVtbl;
          if ( v5 )
          {
            if ( !(*((unsigned int (__fastcall **)(struct IUnknownVtbl *))v5->QueryInterface + 13))(v5) )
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
