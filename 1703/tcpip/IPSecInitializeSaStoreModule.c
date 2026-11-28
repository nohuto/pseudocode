/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C02113C0
 * Callers:
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C02114A8 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2LL,
                IPSecSASPIHashCalculationCallback,
                IPSecSASPILookupComparisonCallback,
                &qword_1C01E65B8);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3LL,
                      IPSecSALarvalHashCalculationCallback,
                      IPSecSALarvalLookupComparisonCallback,
                      &qword_1C01E65C0)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      qword_1C01E5D00)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01E5D08)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01E5D10)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule");
  }
  return HashTable;
}
