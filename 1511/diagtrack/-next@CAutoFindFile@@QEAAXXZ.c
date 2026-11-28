/*
 * XREFs of ?next@CAutoFindFile@@QEAAXXZ @ 0x18000E058
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoFindFile::next(CAutoFindFile *this)
{
  *((_BYTE *)this + 73) = FindNextFileW(*((HANDLE *)this + 8), (LPWIN32_FIND_DATAW)((char *)this + 76));
}
