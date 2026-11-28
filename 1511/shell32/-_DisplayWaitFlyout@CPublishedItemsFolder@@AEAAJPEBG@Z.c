/*
 * XREFs of ?_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z @ 0x1803BA878
 * Callers:
 *     ?_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ @ 0x1803BBBDC (-_WakeWithProgress@CPublishedItemsFolder@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?WaitForHomeGroupMachineToWake@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18048B2E4 (-WaitForHomeGroupMachineToWake@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_DisplayWaitFlyout(CPublishedItemsFolder *this, const unsigned __int16 *a2)
{
  HRESULT v4; // esi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  HWND v7; // [rsp+28h] [rbp-30h] BYREF

  v4 = IUnknown_QueryService(
         *((IUnknown **)this + 21),
         (const GUID *const)&SID_ImmersiveHWNDProvider,
         &GUID_00000114_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v7);
    if ( v4 >= 0 )
      v4 = WaitForHomeGroupMachineToWake(v7, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 23), a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
