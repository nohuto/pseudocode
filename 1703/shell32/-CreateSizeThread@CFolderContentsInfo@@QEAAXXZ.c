/*
 * XREFs of ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ @ 0x1802F9E58
 * Callers:
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803129D8 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderContentsInfo::CreateSizeThread(CFolderContentsInfo *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    if ( !*((_DWORD *)this + 163) )
      SHCreateThread(CFolderContentsInfo::s_SizeThreadProc, this, 8u, (LPTHREAD_START_ROUTINE)SizeThread_AddRefCallBack);
  }
}
