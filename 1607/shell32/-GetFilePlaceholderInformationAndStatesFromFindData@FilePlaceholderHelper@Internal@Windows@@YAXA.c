/*
 * XREFs of ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804640F0
 * Callers:
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::operator() @ 0x18040D568 (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--operator().c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18040F49C (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 * Callees:
 *     SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0 (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 */

void __fastcall Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _WIN32_FIND_DATAW *a2,
        struct FILE_PLACEHOLDER_INFORMATION *a3,
        enum PLACEHOLDER_STATES *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  int PlaceholderStatesFromFileAttributesAndReparsePointTag; // eax
  _DWORD *v8; // r8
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
  PlaceholderStatesFromFileAttributesAndReparsePointTag = SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                            *(_DWORD *)this,
                                                            *((_DWORD *)this + 9));
  *v8 = PlaceholderStatesFromFileAttributesAndReparsePointTag;
}
