/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C01FB484
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C01FB564 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2LL,
                IPSecSASPIHashCalculationCallback,
                IPSecSASPILookupComparisonCallback,
                &qword_1C01D1498);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3LL,
                      IPSecSALarvalHashCalculationCallback,
                      IPSecSALarvalLookupComparisonCallback,
                      &qword_1C01D14A0)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      qword_1C01D0B80)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01D0B88)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01D0B90)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, (int)"IPSecInitializeSaStoreModule");
  }
  return HashTable;
}
