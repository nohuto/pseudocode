/*
 * XREFs of GetLengthSid @ 0x18005F4C0
 * Callers:
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x180004F30 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x1800051A0 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180055A40 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x180055B00 (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800D2114 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800D6A2C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall GetLengthSid(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlLengthSid(pSid);
}
