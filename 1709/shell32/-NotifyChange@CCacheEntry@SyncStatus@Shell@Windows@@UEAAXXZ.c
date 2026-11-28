/*
 * XREFs of ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1804C5590
 * Callers:
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x1804C59A0 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0z @ 0x1800AF98C (McTemplateU0z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::NotifyChange(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  char v3; // al
  const void *v4; // r9
  __int64 v5; // rcx
  void *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp-20h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-18h] BYREF
  int dwItem1_2; // [rsp+3Ah] [rbp-16h]
  __int16 dwItem1_6; // [rsp+3Eh] [rbp-12h]
  int v13; // [rsp+40h] [rbp-10h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = *((_BYTE *)this + 104);
  v9 = v1;
  *((_BYTE *)this + 104) = 0;
  if ( v3 )
  {
    v4 = (const void *)*((_QWORD *)this + 5);
    dwItem1_6 = 0;
    v13 = 0;
    dwItem1_2 = 23;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0, &dwItem1, v4);
    dwItem1 = 10;
    dwItem1_2 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        pv = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pv) >= 0
           || (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &pv) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0z(
            v5,
            (__int64)&Shell32_SyncIntegration_SyncStatusProvider_ShellNotificationSent,
            (const wchar_t *)pv);
        }
        v6 = pv;
        pv = 0LL;
        CoTaskMemFree(v6);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
