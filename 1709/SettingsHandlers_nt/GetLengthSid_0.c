/*
 * XREFs of GetLengthSid_0 @ 0x1800168F5
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180240AC4 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLengthSid_0(PSID pSid)
{
  return GetLengthSid(pSid);
}
