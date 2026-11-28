/*
 * XREFs of CopySid_0 @ 0x1800168FB
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180240AC4 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CopySid_0(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  return CopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
}
