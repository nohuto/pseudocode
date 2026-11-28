/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x180264C24
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x180266044 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x18033DC28 (-IsVarTypeValid@@YAHG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRGTypeSizes::operator[](__int64 a1, __int16 a2)
{
  int v2; // edx
  __int64 result; // rax

  v2 = a2 & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return *((unsigned __int16 *)&CRGTypeSizes::m_ucTypeSizesA + v2);
  if ( (unsigned int)(v2 - 64) <= 9 )
    return *((unsigned __int16 *)&CRGTypeSizes::m_ucTypeSizesB + v2 - 64);
  result = 4112LL;
  if ( v2 != 4095 )
    return 32LL;
  return result;
}
