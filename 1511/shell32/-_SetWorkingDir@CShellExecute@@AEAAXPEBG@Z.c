/*
 * XREFs of ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x180079BA0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180078978 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     DoEnvironmentSubstW @ 0x18006F010 (DoEnvironmentSubstW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsAbsolute @ 0x1800D038C (PathIsAbsolute.c)
 *     SHGetCurrentDirectory @ 0x1800D6650 (SHGetCurrentDirectory.c)
 */

void __fastcall CShellExecute::_SetWorkingDir(CShellExecute *this, const unsigned __int16 *a2)
{
  WCHAR *v3; // rbx
  WCHAR *v4; // rcx
  int v5; // edi
  const WCHAR *v6; // rsi
  int DriveNumberW; // eax

  if ( !a2 || !*a2 )
  {
    v3 = (WCHAR *)((char *)this + 752);
    v4 = (WCHAR *)((char *)this + 752);
LABEL_3:
    v5 = SHGetCurrentDirectory(v4);
    goto LABEL_4;
  }
  v3 = (WCHAR *)((char *)this + 752);
  StringCchCopyW((unsigned __int16 *)this + 376, 0x104uLL, a2);
  if ( (*((_DWORD *)this + 44) & 0x200) != 0 )
    DoEnvironmentSubstW(v3, 0x104u);
  if ( !PathIsDirectoryW(v3) || !StrCmpICW(v3, L".\\") )
  {
    DriveNumberW = PathGetDriveNumberW(v3);
    v4 = v3;
    if ( DriveNumberW >= 0 )
    {
      PathStripToRootW(v3);
LABEL_5:
      if ( PathIsDirectoryW(v3) )
        return;
LABEL_17:
      GetWindowsDirectoryW(v3, 0x104u);
      return;
    }
    goto LABEL_3;
  }
  if ( !(unsigned int)PathIsAbsolute(v3) )
  {
    v6 = (const WCHAR *)((char *)this + 232);
    v5 = SHGetCurrentDirectory((LPWSTR)this + 116);
    if ( v5 < 0 )
      goto LABEL_17;
    PathCombineW(v3, v6, v3);
LABEL_4:
    if ( v5 < 0 )
      goto LABEL_17;
    goto LABEL_5;
  }
}
