/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C0223788
 * Callers:
 *     IPSecInitAllModules @ 0x1C0223008 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C0223870 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2LL,
                IPSecSASPIHashCalculationCallback,
                IPSecSASPILookupComparisonCallback,
                &qword_1C01F8800);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3LL,
                      IPSecSALarvalHashCalculationCallback,
                      IPSecSALarvalLookupComparisonCallback,
                      &qword_1C01F8808)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01F8810)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01F8818)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01F8820)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule");
  }
  return HashTable;
}
