/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180054174
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180051480 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800538B0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x180054000 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1800FA2D0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801CD534 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D379C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D6130 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180060D8C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_IsItemCountPending(CDefView *this)
{
  __int64 v2; // rcx
  BOOL v3; // eax
  __int64 v5; // rcx
  int v6; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+44h] [rbp-24h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 313) || !*((_DWORD *)this + 314) )
  {
    v2 = *((_QWORD *)this + 154);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, __int64, _BYTE *, int *, _BYTE *))(*(_QWORD *)v2 + 32LL))(
             v2,
             1LL,
             1LL,
             v8,
             &v6,
             v7) >= 0 )
      {
        v3 = v6 != 1;
        *((_DWORD *)this + 313) = v3;
        if ( v3 )
        {
          v5 = *((_QWORD *)this + 152);
          if ( v5 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5) )
            {
              *((_DWORD *)this + 314) = 1;
              TrackOperation(this, L"CountDone", 0LL, 0LL);
            }
          }
        }
      }
    }
  }
  return *((unsigned int *)this + 313);
}
