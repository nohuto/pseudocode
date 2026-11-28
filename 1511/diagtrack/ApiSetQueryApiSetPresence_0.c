/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18008B540
 * Callers:
 *     IsOpenStateExplicitPresent @ 0x18008AB84 (IsOpenStateExplicitPresent.c)
 *     IsUMgrEnumerateSessionUsersPresent @ 0x18008AF74 (IsUMgrEnumerateSessionUsersPresent.c)
 *     IsQueryUserTokenPresent @ 0x18008B55C (IsQueryUserTokenPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18008B6F0 (IsWTSQueryUserTokenPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
