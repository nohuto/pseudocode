/*
 * XREFs of ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z @ 0x1803265D0
 * Callers:
 *     ?PlaySoundW@CUserNotification@@W7EAAJPEBG@Z @ 0x180117CA0 (-PlaySoundW@CUserNotification@@W7EAAJPEBG@Z.c)
 * Callees:
 *     SHPlaySound @ 0x18047DFAC (SHPlaySound.c)
 */

__int64 __fastcall CUserNotification::PlaySoundW(CUserNotification *this, const unsigned __int16 *a2)
{
  SHPlaySound(a2);
  return 0LL;
}
