/*
 * XREFs of IPSecDeRefItomIf @ 0x1C0090EB8
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0090A0C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C0090D10 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0090E30 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00ACE20 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C016D50C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C016D5C8 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecDestroyItomIfdb @ 0x1C01F5394 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C01FF374 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C01FF910 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0200060 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C0200364 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C02008FC (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C0200978 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C00ADC94 (IPSecDeRefNlInterface.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, PVOID *a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 6, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *((_QWORD *)*a2 + 7) )
    {
      IPSecDeRefNlInterface();
      *((_QWORD *)*a2 + 7) = 0LL;
    }
    result = WfpNamedPoolFree(0x4D6F7449u, a2);
    *a2 = 0LL;
  }
  return result;
}
