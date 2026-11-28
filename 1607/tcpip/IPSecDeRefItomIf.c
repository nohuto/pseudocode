/*
 * XREFs of IPSecDeRefItomIf @ 0x1C00ACF58
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0096FF0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C00ACED0 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00AD380 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00AE168 (IPSecPauseOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B024C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C017A3A0 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C017A45C (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecDestroyItomIfdb @ 0x1C02064B8 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C02104A4 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C0210A40 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02111A0 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C02114A4 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C0211A3C (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C0211AB8 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C00B1B68 (IPSecDeRefNlInterface.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a2 + 24LL), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a2 + 56LL) )
    {
      IPSecDeRefNlInterface();
      *(_QWORD *)(*(_QWORD *)a2 + 56LL) = 0LL;
    }
    result = WfpNamedPoolFree(0x4D6F7449u);
    *(_QWORD *)a2 = 0LL;
  }
  return result;
}
