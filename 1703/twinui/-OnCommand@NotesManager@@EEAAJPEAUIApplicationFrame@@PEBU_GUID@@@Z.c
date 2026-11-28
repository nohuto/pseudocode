/*
 * XREFs of ?OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x180348FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall NotesManager::OnCommand(NotesManager *this, IApplicationFrame *pFrame, const _GUID *pCommand)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)&pCommand->Data1 - *(_QWORD *)&ApplicationFrameCloseCommand.Data1;
  if ( *(_QWORD *)&pCommand->Data1 == *(_QWORD *)&ApplicationFrameCloseCommand.Data1 )
    v3 = *(_QWORD *)pCommand->Data4 - *(_QWORD *)ApplicationFrameCloseCommand.Data4;
  if ( v3 )
    return -2147467259;
  else
    return NotesManager::_DismissViewForFrame((NotesManager *)((char *)this - 120), pFrame);
}
