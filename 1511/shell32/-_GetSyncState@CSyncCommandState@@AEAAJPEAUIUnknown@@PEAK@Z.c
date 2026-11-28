/*
 * XREFs of ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x180274464
 * Callers:
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026FFA0 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18026F428 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x180274560 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180275E98 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 */

__int64 __fastcall CSyncCommandState::_GetSyncState(CSyncCommandState *this, struct IUnknown *a2, unsigned int *a3)
{
  int ContainedLocationsFromSite; // ebx
  CSyncCommandState *v6; // rcx
  struct IShellItemArray *v8; // [rsp+30h] [rbp-20h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v9; // [rsp+38h] [rbp-18h] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v10; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v8 = 0LL;
  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v8);
  if ( ContainedLocationsFromSite >= 0 )
  {
    ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v8->lpVtbl->GetCount)(
                                   v8,
                                   &v11);
    if ( ContainedLocationsFromSite >= 0 )
    {
      if ( v11 <= 1 )
      {
        if ( v11 == 1 )
        {
          ContainedLocationsFromSite = _QueryConnectionAndDisplayState(a2, v8, &v9, &v10, &v12);
          if ( ContainedLocationsFromSite >= 0
            && v12
            && (((v9 - 2) & 0xFFFFFFFD) == 0
             || v9 == OFFLINEFILES_CONNECT_STATE_OFFLINE && v10 != OFFLINEFILES_OFFLINE_REASON_CONNECTION_ERROR) )
          {
            *a3 = 0;
          }
        }
      }
      else
      {
        ContainedLocationsFromSite = CSyncCommandState::_GetSyncStateOfMultiLocations(v6, v8, v11, a3);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)ContainedLocationsFromSite;
}
