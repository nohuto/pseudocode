/*
 * XREFs of ?IsUserManagerReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800BA510
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CLifetimeManager::IsUserManagerReady(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  return _InterlockedCompareExchange64((volatile signed __int64 *)this + 63, 0LL, 0LL) != 0;
}
