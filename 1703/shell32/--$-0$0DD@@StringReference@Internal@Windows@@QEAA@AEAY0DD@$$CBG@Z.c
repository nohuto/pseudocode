/*
 * XREFs of ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z @ 0x180022330
 * Callers:
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180021F08 (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?PromptAndConfirmIfNotConnected@CAvailabilityVerbBase@@AEAAJPEAUHWND__@@@Z @ 0x1803784B8 (-PromptAndConfirmIfNotConnected@CAvailabilityVerbBase@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[51])
{
  if ( WindowsCreateStringReference(
         L"Windows.Networking.Connectivity.NetworkInformation",
         0x32u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
