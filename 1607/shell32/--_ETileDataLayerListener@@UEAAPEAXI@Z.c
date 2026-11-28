/*
 * XREFs of ??_ETileDataLayerListener@@UEAAPEAXI@Z @ 0x180027A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileDataLayerListener@@UEAA@XZ @ 0x18002832C (--1TileDataLayerListener@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

TileDataLayerListener *__fastcall TileDataLayerListener::`vector deleting destructor'(
        TileDataLayerListener *this,
        char a2)
{
  TileDataLayerListener::~TileDataLayerListener(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
