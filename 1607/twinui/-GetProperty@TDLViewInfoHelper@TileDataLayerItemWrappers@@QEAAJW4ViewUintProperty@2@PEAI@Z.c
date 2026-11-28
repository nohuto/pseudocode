/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180599B60
 * Callers:
 *     _lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator() @ 0x18037B0F8 (_lambda_bf9482539ed8fc3cc4915d292cc6b844_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2, void *a3)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<unsigned int>(
           a1,
           (__int64)(&off_180628908)[2 * a2],
           a3);
}
