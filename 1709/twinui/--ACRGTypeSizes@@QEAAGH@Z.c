/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x18034841C
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x18034CFB8 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRGTypeSizes::operator[](CRGTypeSizes *this, __int16 nSubscript)
{
  __int64 v2; // rdx
  __int64 result; // rax

  v2 = nSubscript & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return CRGTypeSizes::m_ucTypeSizesA[v2];
  if ( (unsigned int)(v2 - 64) <= 9 )
    return *((unsigned __int16 *)&GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f.Data1 + v2);
  result = 4112LL;
  if ( (_DWORD)v2 != 4095 )
    return 32LL;
  return result;
}
