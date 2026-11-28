/*
 * XREFs of ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x18017AF5C
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18017B720 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x180459B58 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_CheckAndScheduleProfileFlush(CFSTransfer *this)
{
  unsigned int v1; // edi
  const WCHAR *v4; // rcx

  v1 = 0;
  if ( (*((_BYTE *)this + 224) & 6) != 0 && PathMatchSpecW(*((LPCWSTR *)this + 34), L"*.ini;*.url") )
  {
    CoTaskMemFree(*((LPVOID *)this + 36));
    v4 = (const WCHAR *)*((_QWORD *)this + 34);
    *((_QWORD *)this + 36) = 0LL;
    return (unsigned int)SHStrDupW(v4, (LPWSTR *)this + 36);
  }
  return v1;
}
