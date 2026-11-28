/*
 * XREFs of sub_18053CA38 @ 0x18053CA38
 * Callers:
 *     sub_18053C514 @ 0x18053C514 (sub_18053C514.c)
 * Callees:
 *     LoadLibraryW @ 0x18053CA90 (LoadLibraryW.c)
 */

FARPROC sub_18053CA38()
{
  HMODULE LibraryW; // rax
  __int64 v1; // rbx

  LibraryW = qword_180762788;
  v1 = 0LL;
  if ( qword_180762788 )
    return GetProcAddress(LibraryW, "LoadIconWithScaleDown");
  LibraryW = LoadLibraryW(L"Comctl32.dll");
  if ( LibraryW )
  {
    qword_180762788 = LibraryW;
    return GetProcAddress(LibraryW, "LoadIconWithScaleDown");
  }
  return (FARPROC)v1;
}
