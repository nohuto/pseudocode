/*
 * XREFs of ?put_Status@CFileUpdateRequest@@UEAAJW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x18039A560
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 */

__int64 __fastcall CFileUpdateRequest::put_Status(CFileUpdateRequest *this, unsigned __int32 value)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Picker_CachedFileUpdater_FileUpdateRequest_SetStatus, value);
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
    this->_status = value;
  return result;
}
