/*
 * XREFs of ??1CPortraitTileCellAssignor@@UEAA@XZ @ 0x1805BCEBC
 * Callers:
 *     ??_ECPortraitTileCellAssignor@@UEAAPEAXI@Z @ 0x1805BCEF0 (--_ECPortraitTileCellAssignor@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CPortraitTileCellAssignor::~CPortraitTileCellAssignor(CPortraitTileCellAssignor *this)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
