/*
 * XREFs of ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800121A0
 * Callers:
 *     ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x1800A4CE4 (-SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x1800123D0 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18009FDE0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocApplicationElement::_InitSource(CAssocApplicationElement *this)
{
  const unsigned __int16 *FileNameW; // rbx
  unsigned int v3; // r8d
  int v4; // r8d
  int v5; // eax
  const WCHAR *v6; // rcx
  unsigned int v7; // esi
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(*((LPCWSTR *)this + 6));
  MakeApplicationsKeyString(FileNameW, v9, v3);
  v5 = _QuerySourceCreateFromKey(*((HKEY *)this + 7), v9, v4, (struct IQuerySource **)this + 3);
  v6 = (const WCHAR *)*((_QWORD *)this + 6);
  v7 = v5;
  *((_BYTE *)this + 200) = FileNameW != v6;
  if ( v5 < 0 && FileNameW != v6 && PathFileExistsW(v6) )
    return 1;
  return v7;
}
