/*
 * XREFs of ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x1800CD9C0
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180073530 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BandIDCompare(const ZBID *pzbid1, const ZBID *pzbid2, __int64 __formal)
{
  return (unsigned int)(*pzbid2 - *pzbid1);
}
