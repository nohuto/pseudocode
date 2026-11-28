/*
 * XREFs of ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180033810
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x180035538 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800DED34 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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

  FileNameW = PathFindFileNameW(*((LPCWSTR *)this + 5));
  MakeApplicationsKeyString(FileNameW, v9, v3);
  v5 = _QuerySourceCreateFromKey(*((HKEY *)this + 6), v9, v4, (struct IQuerySource **)this + 3);
  v6 = (const WCHAR *)*((_QWORD *)this + 5);
  v7 = v5;
  *((_BYTE *)this + 184) = FileNameW != v6;
  if ( v5 < 0 && FileNameW != v6 && PathFileExistsW(v6) )
    return 1;
  return v7;
}
