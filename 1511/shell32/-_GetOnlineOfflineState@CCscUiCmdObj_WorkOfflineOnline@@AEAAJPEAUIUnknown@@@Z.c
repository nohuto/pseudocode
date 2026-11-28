/*
 * XREFs of ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x180273F14
 * Callers:
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180276880 (-v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18026F428 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x180274028 (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180275E98 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineState(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2)
{
  int ContainedLocationsFromSite; // esi
  struct IShellItemArray *v6; // [rsp+30h] [rbp-20h] BYREF
  tagOFFLINEFILES_CONNECT_STATE v7; // [rsp+38h] [rbp-18h] BYREF
  tagOFFLINEFILES_OFFLINE_REASON v8; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-10h] BYREF
  BOOL v10; // [rsp+44h] [rbp-Ch] BYREF

  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v6);
  if ( ContainedLocationsFromSite >= 0 )
  {
    ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v6->lpVtbl->GetCount)(
                                   v6,
                                   &v9);
    if ( ContainedLocationsFromSite >= 0 )
    {
      if ( v9 <= 1 )
      {
        if ( v9 == 1 )
        {
          ContainedLocationsFromSite = _QueryConnectionAndDisplayState(a2, v6, &v7, &v8, &v10);
          if ( ContainedLocationsFromSite >= 0 )
          {
            if ( v10 )
            {
              if ( v7 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
              {
                if ( (unsigned int)(v8 - 2) <= 1 )
                  *((_DWORD *)this + 17) = 2;
              }
              else if ( ((v7 - 2) & 0xFFFFFFFD) == 0 )
              {
                *((_DWORD *)this + 17) = 1;
              }
            }
          }
        }
      }
      else
      {
        ContainedLocationsFromSite = CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineStateOfMultiLocations(
                                       this,
                                       v6,
                                       v9);
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)ContainedLocationsFromSite;
}
