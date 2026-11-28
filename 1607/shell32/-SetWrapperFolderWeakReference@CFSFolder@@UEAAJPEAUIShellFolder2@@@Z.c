/*
 * XREFs of ?SetWrapperFolderWeakReference@CFSFolder@@UEAAJPEAUIShellFolder2@@@Z @ 0x1801BA270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::SetWrapperFolderWeakReference(CFSFolder *this, struct IShellFolder2 *a2)
{
  *((_QWORD *)this + 65) = a2;
  return 0LL;
}
