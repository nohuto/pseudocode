/*
 * XREFs of ??$_EnforceNoInPageException@V_lambda_fd2383e25117e7404b317b9519c765d5_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_fd2383e25117e7404b317b9519c765d5_@@@Z @ 0x1804969E8
 * Callers:
 *     ?UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180497B98 (-UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall `anonymous namespace'::_EnforceNoInPageException<_lambda_fd2383e25117e7404b317b9519c765d5_>(
        _DWORD **a1)
{
  (*a1)[2] = *a1[1];
  *((_BYTE *)*a1 + 12) = *a1[1] == 2;
  return 0LL;
}
