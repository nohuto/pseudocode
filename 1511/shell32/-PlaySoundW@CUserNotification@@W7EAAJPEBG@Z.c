/*
 * XREFs of ?PlaySoundW@CUserNotification@@W7EAAJPEBG@Z @ 0x18017CA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUserNotification::PlaySoundW(__int64 a1, const unsigned __int16 *a2)
{
  return CUserNotification::PlaySoundW((CUserNotification *)(a1 - 8), a2);
}
