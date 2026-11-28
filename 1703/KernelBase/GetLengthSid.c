/*
 * XREFs of GetLengthSid @ 0x18005C270
 * Callers:
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180020E2C (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x180020EEC (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x18006F6AC (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18006F920 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800CC924 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800CFE40 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall GetLengthSid(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlLengthSid(pSid);
}
