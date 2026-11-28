/*
 * XREFs of ??0CExecuteCommandBase@@QEAA@XZ @ 0x1800963C4
 * Callers:
 *     ??0COpenControlPanel@@QEAA@XZ @ 0x18009621C (--0COpenControlPanel@@QEAA@XZ.c)
 *     CRunAsNewUser_CreateInstance @ 0x180264690 (CRunAsNewUser_CreateInstance.c)
 *     ??0CPlayExecute@@QEAA@XZ @ 0x1802CDEA8 (--0CPlayExecute@@QEAA@XZ.c)
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x1802D6444 (-s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU.c)
 *     CRestoreLibrariesExecute_CreateInstance @ 0x18031E750 (CRestoreLibrariesExecute_CreateInstance.c)
 *     CRestoreFavoriteLinksExecute_CreateInstance @ 0x18033C540 (CRestoreFavoriteLinksExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x180355A30 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CScfFileExecute_CreateInstance @ 0x180384780 (CScfFileExecute_CreateInstance.c)
 *     CHelpExecute_CreateInstance @ 0x180385F70 (CHelpExecute_CreateInstance.c)
 *     ??0CDiscImageMountVerb@@QEAA@XZ @ 0x1803BB72C (--0CDiscImageMountVerb@@QEAA@XZ.c)
 *     CCleanRecentDocsCommand_CreateInstance @ 0x1803D1040 (CCleanRecentDocsCommand_CreateInstance.c)
 *     CExecuteOpenSearchDescription_CreateInstance @ 0x1804D8630 (CExecuteOpenSearchDescription_CreateInstance.c)
 * Callees:
 *     <none>
 */

CExecuteCommandBase *__fastcall CExecuteCommandBase::CExecuteCommandBase(CExecuteCommandBase *this)
{
  CExecuteCommandBase *result; // rax

  *((_QWORD *)this + 5) = 1LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CExecuteCommandBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CExecuteCommandBase::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 14) = 0;
  return result;
}
