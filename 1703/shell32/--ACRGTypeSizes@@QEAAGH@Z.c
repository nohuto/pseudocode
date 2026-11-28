/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x1801A24F0
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1801A38BC (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x18029B2C0 (-IsVarTypeValid@@YAHG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRGTypeSizes::operator[](__int64 a1, __int16 a2)
{
  unsigned int v2; // edx
  __int64 result; // rax

  v2 = a2 & 0xFFF;
  if ( v2 <= 0x1F )
    return *((unsigned __int16 *)&CRGTypeSizes::m_ucTypeSizesA + v2);
  if ( v2 >= 0x40 && v2 <= 0x49 )
    return *((unsigned __int16 *)&CRGTypeSizes::m_ucTypeSizesB + (int)(v2 - 64));
  result = 4112LL;
  if ( v2 != 4095 )
    return 32LL;
  return result;
}
