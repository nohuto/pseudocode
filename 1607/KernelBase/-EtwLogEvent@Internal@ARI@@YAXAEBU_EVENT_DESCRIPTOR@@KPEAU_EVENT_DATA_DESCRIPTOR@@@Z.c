/*
 * XREFs of ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180003C6C
 * Callers:
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x1800038D0 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180003AF4 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x180003BBC (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     IncrementPackageStatusVersion @ 0x180007D50 (IncrementPackageStatusVersion.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800B9F14 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x1800B9F90 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800BA00C (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800BA0A4 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::Internal::EtwLogEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  ULONGLONG RegHandle; // [rsp+48h] [rbp+20h] BYREF

  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle)
    && !(unsigned int)EventSetInformation(
                        RegHandle,
                        2LL,
                        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
                        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits) )
  {
    EtwEventWrite(RegHandle, EventDescriptor, UserDataCount, UserData);
    EtwEventUnregister(RegHandle);
  }
}
