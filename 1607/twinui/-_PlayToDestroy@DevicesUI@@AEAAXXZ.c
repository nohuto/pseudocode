/*
 * XREFs of ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x1805B9170
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805B76E0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1805B85C0 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 */

void __fastcall DevicesUI::_PlayToDestroy(struct DeviceFlow **this)
{
  struct IPlayToCharmSession *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  if ( (int)_GetPlayToCharmSession(this[86], &v2) >= 0 )
    (*(void (__fastcall **)(struct IPlayToCharmSession *))(*(_QWORD *)v2 + 80LL))(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
}
