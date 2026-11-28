/*
 * XREFs of ?GetLastWriteTime@CAutoplayHandler@@UEAAJPEAU_FILETIME@@@Z @ 0x1801B7BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetLastWriteTime(CAutoplayHandler *this, struct _FILETIME *a2)
{
  *a2 = (struct _FILETIME)*((_QWORD *)this + 20);
  return 0LL;
}
