/*
 * XREFs of ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x1803FBE20
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x180096640 (SHChangeNotifySuspendResume.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 */

__int64 __fastcall CCachedFolderPath::ResumeNotificationsAndFireUpdateDir(CCachedFolderPath *this, int a2)
{
  UINT v3; // ebx

  if ( *((_BYTE *)this + 48) )
  {
    v3 = a2 != 0 ? 0x23000 : 0;
    SHChangeNotifySuspendResume(0, *((_WORD **)this + 5), 1);
    SHChangeNotify(4096, v3, *((LPCVOID *)this + 5), 0LL);
    *((_BYTE *)this + 48) = 0;
  }
  return 0LL;
}
