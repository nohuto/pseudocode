/*
 * XREFs of ??1?$CLockHGLOBAL@E@@QEAA@XZ @ 0x1804D9478
 * Callers:
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x1804D95A0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804DA740 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>(__int64 a1)
{
  BOOL result; // eax

  if ( *(_QWORD *)(a1 + 8) )
    return GlobalUnlock(*(HGLOBAL *)a1);
  return result;
}
