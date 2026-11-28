/*
 * XREFs of ?_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ @ 0x1803BBBDC
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803B8A90 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z @ 0x1803BA878 (-_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BAB98 (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_WakeWithProgress(CPublishedItemsFolder *this)
{
  int v2; // esi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = CPublishedItemsFolder::_EnsureSelfItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5);
  if ( v2 < 0 )
    goto LABEL_6;
  v2 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv);
  if ( v2 >= 0 )
  {
    v2 = CPublishedItemsFolder::_DisplayWaitFlyout(this, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v2 < 0 )
  {
LABEL_6:
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0xAu,
        (__int64)&WPP_4c6f5314b6f38a9799286f966889a9f4_Traceguids,
        v2);
    return (unsigned int)-2140602359;
  }
  return (unsigned int)v2;
}
