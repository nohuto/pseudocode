/*
 * XREFs of ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802DE320
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18000A698 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x18000AA30 (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsEnum::GetAt(CPCSettingsEnum *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  CPCSettingsEnum *v4; // rsi
  int CurrentItem; // ebx
  struct IItem *v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = (CPCSettingsEnum *)((char *)this - 16);
  CurrentItem = CPCSettingsEnum::_EnsureIndexBase((__int64)this - 16, 1, a2);
  if ( CurrentItem >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v10);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem(v4, a2, &v10);
    if ( CurrentItem >= 0 )
      CurrentItem = (*(__int64 (__fastcall **)(struct IItem *, GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL))(
                      v10,
                      &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                      a3,
                      a4);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)CurrentItem;
}
