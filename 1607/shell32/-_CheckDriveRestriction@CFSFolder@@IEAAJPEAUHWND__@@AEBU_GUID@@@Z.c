/*
 * XREFs of ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180174434
 * Callers:
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180170210 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x180173B68 (-_IsCDRomFolder@CFSFolder@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_CheckDriveRestriction(CFSFolder *this, HWND hWnd, const struct _GUID *a3)
{
  int Path; // ebx
  DWORD v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v12; // rax
  unsigned int DriveNumberW; // eax
  HINSTANCE v14; // rax
  HMODULE v16[2]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  Path = 0;
  if ( *((_DWORD *)this + 143) )
    return (unsigned int)Path;
  v7 = SHRestricted(REST_NOVIEWONDRIVE);
  if ( !v7 )
  {
    v8 = *(_QWORD *)IID_IDropTarget.Data4;
    v9 = *(_QWORD *)&IID_IDropTarget.Data1;
LABEL_4:
    v10 = *(_QWORD *)&a3->Data1 - v9;
    if ( *(_QWORD *)&a3->Data1 == v9 )
      v10 = *(_QWORD *)a3->Data4 - v8;
    if ( !v10 )
    {
      if ( SHRestricted(REST_NOCDBURNING) )
      {
        if ( CFSFolder::_IsCDRomFolder(this) )
          return (unsigned int)-2147024891;
      }
    }
    return (unsigned int)Path;
  }
  Path = CFSFolder::_GetPath(this, pszPath);
  if ( Path >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    v8 = *(_QWORD *)IID_IDropTarget.Data4;
    v9 = *(_QWORD *)&IID_IDropTarget.Data1;
    if ( DriveNumberW != -1 && _bittest((const int *)&v7, DriveNumberW) )
    {
      if ( hWnd )
      {
        v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
          v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
        if ( v12 )
        {
          v16[0] = 0LL;
          v14 = Shell32Instance::get((Shell32Instance *)v16);
          ShellMessageBoxW(v14, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
          Path = -2147023673;
          Shell32Instance::~Shell32Instance(v16);
          return (unsigned int)Path;
        }
      }
      Path = -2147024891;
    }
    if ( Path >= 0 )
      goto LABEL_4;
  }
  return (unsigned int)Path;
}
