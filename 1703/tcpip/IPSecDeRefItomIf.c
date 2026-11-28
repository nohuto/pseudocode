/*
 * XREFs of IPSecDeRefItomIf @ 0x1C0086C0C
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0084908 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00851F0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0086B7C (IPSecResumeOffloadOnInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00BA910 (IPSecPauseOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00BD010 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0180344 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0180408 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecDestroyItomIfdb @ 0x1C021A46C (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C0224E48 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C0225480 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0225BD0 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C0225EE0 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C02264B8 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C022653C (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C00BD98C (IPSecDeRefNlInterface.c)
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
