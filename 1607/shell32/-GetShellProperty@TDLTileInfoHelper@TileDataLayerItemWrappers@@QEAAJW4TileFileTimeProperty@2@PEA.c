/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEAU_FILETIME@@@Z @ 0x18025CE54
 * Callers:
 *     _lambda_641009b5848465fbf3423b58de70dfe3_::operator() @ 0x180572CF4 (_lambda_641009b5848465fbf3423b58de70dfe3_--operator().c)
 *     _lambda_dc75148580b2fdbc5ab5800e697219b2_::operator() @ 0x180573598 (_lambda_dc75148580b2fdbc5ab5800e697219b2_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(__int64 a1, unsigned int a2)
{
  return TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_FILETIME>(
           a1,
           (&off_18058EB58)[2 * a2]);
}
