/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ @ 0x1804B14B4
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x1804B0DBC (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteA.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801894EC (SHRegGetUSDWORDW.c)
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RuntimeClassInitialize(RemoteAppImmersiveIconBroker *this)
{
  *((_DWORD *)this + 4) = SHRegGetUSDWORDW(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ImmersiveIconBackgroundSize",
                            0x18u);
  *((_DWORD *)this + 5) = SHRegGetUSDWORDW(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ImmersiveIconSize",
                            0x10u);
  return 0LL;
}
