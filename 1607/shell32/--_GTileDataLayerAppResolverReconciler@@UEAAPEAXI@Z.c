/*
 * XREFs of ??_GTileDataLayerAppResolverReconciler@@UEAAPEAXI@Z @ 0x180028990
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1800289C8 (--1TileDataLayerAppResolverReconciler@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
