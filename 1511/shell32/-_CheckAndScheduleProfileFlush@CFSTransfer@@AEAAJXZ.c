/*
 * XREFs of ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x180439E44
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180436FA0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x18043E1E8 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_CheckAndScheduleProfileFlush(CFSTransfer *this)
{
  unsigned int v1; // edi
  const WCHAR *v3; // rcx

  v1 = 0;
  if ( (*((_BYTE *)this + 192) & 6) != 0 && PathMatchSpecW(*((LPCWSTR *)this + 30), L"*.ini;*.url") )
  {
    CoTaskMemFree(*((LPVOID *)this + 32));
    v3 = (const WCHAR *)*((_QWORD *)this + 30);
    *((_QWORD *)this + 32) = 0LL;
    return (unsigned int)SHStrDupW(v3, (LPWSTR *)this + 32);
  }
  return v1;
}
