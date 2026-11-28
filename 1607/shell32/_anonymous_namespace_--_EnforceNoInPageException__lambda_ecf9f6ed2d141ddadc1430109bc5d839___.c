/*
 * XREFs of _anonymous_namespace_::_EnforceNoInPageException__lambda_ecf9f6ed2d141ddadc1430109bc5d839___ @ 0x18049F90C
 * Callers:
 *     ?UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0B98 (-UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::_EnforceNoInPageException__lambda_ecf9f6ed2d141ddadc1430109bc5d839___(
        _DWORD **a1)
{
  (*a1)[2] = *a1[1];
  *((_BYTE *)*a1 + 12) = *a1[1] == 2;
  return 0LL;
}
