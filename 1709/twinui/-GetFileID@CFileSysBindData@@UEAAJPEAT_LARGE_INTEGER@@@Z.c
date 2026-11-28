/*
 * XREFs of ?GetFileID@CFileSysBindData@@UEAAJPEAT_LARGE_INTEGER@@@Z @ 0x1800B93B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysBindData::GetFileID(CFileSysBindData *this, _LARGE_INTEGER *pliFileID)
{
  *pliFileID = this->_liFileID;
  return 0LL;
}
