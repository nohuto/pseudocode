/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803B4798
 * Callers:
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x1803B3014 (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1803B4800 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1803B96E0 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GCFDFolderNotifySource@@AEAAPEAXI@Z @ 0x1803B025C (--_GCFDFolderNotifySource@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFDFolderNotifySource::Release(CFDFolderNotifySource *this)
{
  unsigned __int32 v2; // ebx

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  g_pcnsFDNotifySource = (struct CFDFolderNotifySource *)(-(__int64)(v2 != 0) & (unsigned __int64)g_pcnsFDNotifySource);
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( !v2 && this )
    CFDFolderNotifySource::`scalar deleting destructor'(this);
  return v2;
}
