/*
 * XREFs of ??_GTileDataLayerAppResolverReconciler@@UEAAPEAXI@Z @ 0x1805AC2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1805AA204 (--1TileDataLayerAppResolverReconciler@@UEAA@XZ.c)
 */

TileDataLayerAppResolverReconciler *__fastcall TileDataLayerAppResolverReconciler::`scalar deleting destructor'(
        TileDataLayerAppResolverReconciler *this,
        char a2)
{
  TileDataLayerAppResolverReconciler::~TileDataLayerAppResolverReconciler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
