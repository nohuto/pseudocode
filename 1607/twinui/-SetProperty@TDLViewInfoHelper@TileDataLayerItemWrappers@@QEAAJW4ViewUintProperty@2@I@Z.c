/*
 * XREFs of ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x18059A580
 * Callers:
 *     _lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator() @ 0x18037B0F8 (_lambda_bf9482539ed8fc3cc4915d292cc6b844_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(__int64 a1, unsigned int a2, int a3)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_SetSimpleProperty<unsigned int>(
           a1,
           (__int64)(&off_180628908)[2 * a2],
           a3);
}
