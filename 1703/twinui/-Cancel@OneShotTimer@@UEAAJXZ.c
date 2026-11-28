/*
 * XREFs of ?Cancel@OneShotTimer@@UEAAJXZ @ 0x18047B590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall OneShotTimer::Cancel(OneShotTimer *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_timeoutTimer);
  return 0LL;
}
