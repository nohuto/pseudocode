/*
 * XREFs of ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x1800CF288
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800CE308 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x180089774 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x18008C0F8 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 *     DoEnvironmentSubstW @ 0x1800923E0 (DoEnvironmentSubstW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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
    PathCchCombine(v3, 0x104uLL, v6, v3);
LABEL_4:
    if ( v5 < 0 )
      goto LABEL_17;
    goto LABEL_5;
  }
}
