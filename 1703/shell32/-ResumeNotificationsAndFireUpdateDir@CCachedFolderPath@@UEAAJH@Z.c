/*
 * XREFs of ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18038D570
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     SHChangeNotifySuspendResume @ 0x1800BA300 (SHChangeNotifySuspendResume.c)
 */

__int64 __fastcall CCachedFolderPath::ResumeNotificationsAndFireUpdateDir(CCachedFolderPath *this, int a2)
{
  if ( *((_BYTE *)this + 48) )
  {
    SHChangeNotifySuspendResume(0, *((_WORD **)this + 5), 1);
    SHChangeNotify(4096, a2 != 0 ? 0x23000 : 0, *((LPCVOID *)this + 5), 0LL);
    *((_BYTE *)this + 48) = 0;
  }
  return 0LL;
}
