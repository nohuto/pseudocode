/*
 * XREFs of ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x1804C414C
 * Callers:
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180385538 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1804BABB4 (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 * Callees:
 *     memcmp_0 @ 0x180120FD0 (memcmp_0.c)
 */

int __fastcall CompareSortKeys(
        const unsigned __int8 *rgSortKey1,
        unsigned int cbSortKey1,
        const unsigned __int8 *rgSortKey2,
        unsigned int cbSortKey2)
{
  size_t v5; // r8
  int result; // eax

  v5 = cbSortKey1;
  if ( cbSortKey1 >= cbSortKey2 )
    v5 = cbSortKey2;
  result = memcmp_0(rgSortKey1, rgSortKey2, v5);
  if ( !result && cbSortKey1 != cbSortKey2 )
    return cbSortKey2 < cbSortKey1 ? 1 : -1;
  return result;
}
