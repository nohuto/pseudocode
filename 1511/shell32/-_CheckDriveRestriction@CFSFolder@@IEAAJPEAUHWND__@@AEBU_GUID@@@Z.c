/*
 * XREFs of ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180423E4C
 * Callers:
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216320 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x18042B31C (-_IsCDRomFolder@CFSFolder@@IEAAHXZ.c)
 */

__int64 __fastcall CFSFolder::_CheckDriveRestriction(CFSFolder *this, HWND hWnd, const struct _GUID *a3)
{
  int Path; // ebx
  DWORD v7; // esi
  unsigned int DriveNumberW; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  HINSTANCE v12; // rax
  __int64 v13; // rax
  HMODULE v15[2]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  Path = 0;
  if ( !*((_DWORD *)this + 143) )
  {
    v7 = SHRestricted(REST_NOVIEWONDRIVE);
    if ( v7 )
    {
      Path = CFSFolder::_GetPath(this, pszPath);
      if ( Path < 0 )
        return (unsigned int)Path;
      DriveNumberW = PathGetDriveNumberW(pszPath);
      v9 = *(_QWORD *)IID_IDropTarget.Data4;
      v10 = *(_QWORD *)&IID_IDropTarget.Data1;
      if ( DriveNumberW != -1 && _bittest((const int *)&v7, DriveNumberW) )
      {
        if ( hWnd )
        {
          v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
          if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
            v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
          if ( v11 )
          {
            v15[0] = 0LL;
            v12 = Shell32Instance::get((Shell32Instance *)v15);
            ShellMessageBoxW(v12, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
            Path = -2147023673;
            Shell32Instance::~Shell32Instance(v15);
            return (unsigned int)Path;
          }
        }
        Path = -2147024891;
      }
      if ( Path < 0 )
        return (unsigned int)Path;
    }
    else
    {
      v9 = *(_QWORD *)IID_IDropTarget.Data4;
      v10 = *(_QWORD *)&IID_IDropTarget.Data1;
    }
    v13 = *(_QWORD *)&a3->Data1 - v10;
    if ( *(_QWORD *)&a3->Data1 == v10 )
      v13 = *(_QWORD *)a3->Data4 - v9;
    if ( !v13 && SHRestricted(REST_NOCDBURNING) && (unsigned int)CFSFolder::_IsCDRomFolder(this) )
      return (unsigned int)-2147024891;
  }
  return (unsigned int)Path;
}
