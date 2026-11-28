/*
 * XREFs of ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18041E160
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x1800892A0 (SHChangeNotifySuspendResume.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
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
