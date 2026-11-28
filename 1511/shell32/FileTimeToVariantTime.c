/*
 * XREFs of FileTimeToVariantTime @ 0x1805603F8
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x18022E5CC (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x1801309AC (_ConvertTimeHelper.c)
 */

__int64 __fastcall FileTimeToVariantTime(FILETIME *a1, _OWORD *a2)
{
  __int64 result; // rax
  _FILETIME LocalFileTime; // [rsp+30h] [rbp+8h] BYREF

  FileTimeToLocalFileTime(a1, &LocalFileTime);
  if ( a1->dwLowDateTime + ((unsigned __int64)a1->dwHighDateTime << 32)
    && LocalFileTime.dwLowDateTime + ((unsigned __int64)LocalFileTime.dwHighDateTime << 32) != 119600064000000000LL )
  {
    return ConvertTimeHelper(a1, 513LL, a2, 0x203u);
  }
  result = 0LL;
  *(_QWORD *)a2 = 0LL;
  return result;
}
