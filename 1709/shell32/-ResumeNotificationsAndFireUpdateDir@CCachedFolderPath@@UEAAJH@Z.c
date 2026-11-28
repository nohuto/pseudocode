/*
 * XREFs of ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18038F5A0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x18002CED0 (SHChangeNotifySuspendResume.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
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
