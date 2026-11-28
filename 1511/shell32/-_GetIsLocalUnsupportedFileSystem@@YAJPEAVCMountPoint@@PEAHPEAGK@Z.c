/*
 * XREFs of ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x18024CC00
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18024A458 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801498FC (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall _GetIsLocalUnsupportedFileSystem(struct CMountPoint *a1, int *a2, char *a3)
{
  int LocalMountPoint; // ebx
  CMountPoint *v6; // rdi
  __int64 v7; // rax
  CMountPoint *v9; // [rsp+20h] [rbp-18h] BYREF

  LocalMountPoint = CMountPoint::GetLocalMountPoint(a1, &v9);
  if ( LocalMountPoint >= 0 )
  {
    v6 = v9;
    LocalMountPoint = 0;
    v7 = *((_QWORD *)v9 + 72);
    if ( v7 && *(_WORD *)(v7 + 88) )
    {
      LocalMountPoint = StringCchCopyW(a3, 9LL, (char *)(v7 + 88));
      *a2 = 1;
    }
    else
    {
      *(_WORD *)a3 = 0;
      *a2 = 0;
    }
    CMountPoint::Release(v6);
  }
  return (unsigned int)LocalMountPoint;
}
