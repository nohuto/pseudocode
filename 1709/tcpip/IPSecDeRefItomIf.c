/*
 * XREFs of IPSecDeRefItomIf @ 0x1C000BC98
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00024D0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C000A9A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C000BBDC (IPSecResumeOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C000D4C0 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00A15F0 (IPSecPauseOffloadOnInterface.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C018EBE4 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C018ECA8 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecDestroyItomIfdb @ 0x1C02303A4 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C0238A28 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C0239068 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02397B0 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C0239AC0 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C023A098 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C023A11C (IPsecOffloadIfCapacity.c)
 * Callees:
 *     IPSecDeRefNlInterface @ 0x1C0003C88 (IPSecDeRefNlInterface.c)
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a2 + 24LL), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)a2 + 56LL);
    if ( v4 )
    {
      IPSecDeRefNlInterface(v4);
      *(_QWORD *)(*(_QWORD *)a2 + 56LL) = 0LL;
    }
    result = WfpNamedPoolFree(0x4D6F7449u);
    *(_QWORD *)a2 = 0LL;
  }
  return result;
}
