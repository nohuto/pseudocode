/*
 * XREFs of IPSecFindAndRefUpInterface @ 0x1C01F5460
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C016D50C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C016D5C8 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecAttemptOffload @ 0x1C01FF374 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C01FF910 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0200060 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C02008FC (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C0200978 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0090F08 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecRefItomIf @ 0x1C00BDE28 (IPSecRefItomIf.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C016B8B0 (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C016B900 (IPSecReleaseReadLockItomIfdb.c)
 */

__int64 __fastcall IPSecFindAndRefUpInterface(__int64 *a1, int a2, __int64 **a3)
{
  __int64 v4; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v4 = 0LL;
  *a3 = 0LL;
  IPSecAcquireReadLockItomIfdb((struct _LOCK_STATE_EX *)&v9);
  v6 = IPSecSearchItomInterfaceOnLuid(a1);
  *a3 = v6;
  if ( !v6 || *((_DWORD *)v6 + 28) )
  {
    *a3 = 0LL;
    v4 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecFindAndRefUpInterface", -1073741275);
  }
  else
  {
    IPSecRefItomIf(v7, (__int64)v6);
  }
  IPSecReleaseReadLockItomIfdb((struct _LOCK_STATE_EX *)&v9);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecFindAndRefUpInterface");
  return v4;
}
