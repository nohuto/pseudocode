/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x18037CEC0
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x180381CB8 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRGTypeSizes::operator[](CRGTypeSizes *this, __int16 nSubscript)
{
  unsigned int v2; // edx
  __int64 result; // rax

  v2 = nSubscript & 0xFFF;
  if ( v2 <= 0x1F )
    return CRGTypeSizes::m_ucTypeSizesA[v2];
  if ( v2 >= 0x40 && v2 <= 0x49 )
    return CRGTypeSizes::m_ucTypeSizesB[v2 - 64];
  result = 4112LL;
  if ( v2 != 4095 )
    return 32LL;
  return result;
}
