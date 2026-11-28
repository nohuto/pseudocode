/*
 * XREFs of ?Cancel@OneShotTimer@@UEAAJXZ @ 0x18053F2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall OneShotTimer::Cancel(CDCompAbstractThumbnail **this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 2);
  return 0LL;
}
