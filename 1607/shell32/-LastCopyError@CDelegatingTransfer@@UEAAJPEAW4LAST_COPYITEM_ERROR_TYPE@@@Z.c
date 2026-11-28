/*
 * XREFs of ?LastCopyError@CDelegatingTransfer@@UEAAJPEAW4LAST_COPYITEM_ERROR_TYPE@@@Z @ 0x1801B5930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDelegatingTransfer::LastCopyError(CDelegatingTransfer *this, enum LAST_COPYITEM_ERROR_TYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 24);
  return 0LL;
}
