/*
 * XREFs of ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800A1640
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6D70 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x18008D8A8 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800A51E0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocApplicationElement::_InitSource(CAssocApplicationElement *this)
{
  const unsigned __int16 *FileNameW; // rbx
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  int v5; // r8d
  int v6; // eax
  const WCHAR *v7; // rcx
  unsigned int v8; // esi
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(*((LPCWSTR *)this + 6));
  MakeApplicationsKeyString(FileNameW, v10, v3, v4);
  v6 = _QuerySourceCreateFromKey(*((HKEY *)this + 7), v10, v5, (struct IQuerySource **)this + 3);
  v7 = (const WCHAR *)*((_QWORD *)this + 6);
  v8 = v6;
  *((_BYTE *)this + 200) = FileNameW != v7;
  if ( v6 < 0 && FileNameW != v7 && PathFileExistsW(v7) )
    return 1;
  return v8;
}
