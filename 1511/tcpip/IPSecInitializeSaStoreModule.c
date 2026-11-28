/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C01E9F50
 * Callers:
 *     IPSecInitAllModules @ 0x1C01EA8CC (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C01EA030 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2LL,
                IPSecSASPIHashCalculationCallback,
                IPSecSASPILookupComparisonCallback,
                &qword_1C01BFF98);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3LL,
                      IPSecSALarvalHashCalculationCallback,
                      IPSecSALarvalLookupComparisonCallback,
                      &qword_1C01BFFA0)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      qword_1C01BF6D0)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01BF6D8)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01BF6E0)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule");
  }
  return HashTable;
}
