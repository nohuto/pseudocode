/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e27be34fd4d95a43152baacdc0652a1b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180456590
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1804632D4 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e27be34fd4d95a43152baacdc0652a1b_>::Run(
        __int64 a1)
{
  unsigned int v2; // eax

  v2 = Windows::Internal::FilePlaceholderHelper::CopyFilePlaceholderToNewFile(
         *(_QWORD *)(a1 + 16),
         *(_QWORD *)(a1 + 24),
         *(_QWORD *)(a1 + 32),
         *(_QWORD *)(a1 + 40),
         *(_DWORD *)(a1 + 48),
         *(_DWORD *)(a1 + 52),
         *(_DWORD *)(a1 + 56));
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), v2);
}
