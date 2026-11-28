/*
 * XREFs of ?IsVarTypeValid@@YAHG@Z @ 0x18033DC28
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033E2A8 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x180264C24 (--ACRGTypeSizes@@QEAAGH@Z.c)
 */

__int64 __fastcall IsVarTypeValid(__int64 a1)
{
  int v1; // r9d
  __int16 v2; // r10
  unsigned int v3; // ecx
  bool v4; // dl
  bool v5; // dl
  bool v6; // dl

  v2 = CRGTypeSizes::operator[](a1, a1 & 0xFFF);
  v3 = 0;
  if ( (v1 & 0xFFFFF000) != 0 )
  {
    if ( (v2 & 0x20) != 0 )
      return v3;
    if ( (v1 & 0x8000u) != 0 )
      return v3;
    v4 = (v1 & 0x1000) != 0;
    if ( (v1 & 0x6000) != 0 && v4 )
      return v3;
    if ( (v2 & 0x1000) == 0 && v4 )
      return v3;
    v5 = (v1 & 0x2000) != 0;
    if ( (v1 & 0x5000) != 0 && v5 )
      return v3;
    if ( (v2 & 0x2000) == 0 && v5 )
      return v3;
    v6 = (v1 & 0x4000) != 0;
    if ( (v1 & 0x3000) != 0 && v6 || (v2 & 0x4000) == 0 && v6 )
      return v3;
    return 1;
  }
  if ( (v2 & 0x20) == 0 && v2 < 0 )
    return 1;
  return v3;
}
