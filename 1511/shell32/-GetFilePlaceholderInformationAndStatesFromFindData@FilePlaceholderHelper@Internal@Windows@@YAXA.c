/*
 * XREFs of ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804591EC
 * Callers:
 *     sub_1803E80BC @ 0x1803E80BC (sub_1803E80BC.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803EA104 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 * Callees:
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x180459244 (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

void __fastcall Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _WIN32_FIND_DATAW *a2,
        struct FILE_PLACEHOLDER_INFORMATION *a3,
        enum PLACEHOLDER_STATES *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  enum PLACEHOLDER_STATES PlaceholderStatesFromFileAttributesAndReparsePointTag; // eax
  enum PLACEHOLDER_STATES *v8; // r8
  __int64 v9; // [rsp+30h] [rbp+8h]

  if ( (*(_BYTE *)this & 0x10) != 0 )
  {
    v5 = -1LL;
  }
  else
  {
    LODWORD(v9) = *((_DWORD *)this + 8);
    HIDWORD(v9) = *((_DWORD *)this + 7);
    v5 = v9;
  }
  *(_QWORD *)&a2->dwFileAttributes = *(_QWORD *)((char *)this + 4);
  v6 = *(_QWORD *)((char *)this + 20);
  *(_QWORD *)&a2->ftLastAccessTime.dwHighDateTime = v5;
  *(_QWORD *)&a2->ftCreationTime.dwHighDateTime = v6;
  a2->ftLastWriteTime.dwHighDateTime = *(_DWORD *)this;
  PlaceholderStatesFromFileAttributesAndReparsePointTag = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                            (Windows::Internal::FilePlaceholderHelper *)*(unsigned int *)this,
                                                            *((_DWORD *)this + 9),
                                                            (unsigned int)a3);
  *v8 = PlaceholderStatesFromFileAttributesAndReparsePointTag;
}
