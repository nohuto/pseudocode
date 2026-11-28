/*
 * XREFs of ?next@AutoFindFile@@QEAAXXZ @ 0x180033DAC
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A88 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 * Callees:
 *     <none>
 */

void __fastcall AutoFindFile::next(AutoFindFile *this)
{
  *((_BYTE *)this + 73) = FindNextFileW(*((HANDLE *)this + 8), (LPWIN32_FIND_DATAW)((char *)this + 76));
}
