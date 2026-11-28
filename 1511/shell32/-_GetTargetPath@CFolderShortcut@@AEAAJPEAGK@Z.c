/*
 * XREFs of ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x1803797CC
 * Callers:
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x1803798B0 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 *     ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z @ 0x1803799D8 (-_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCoCreateInstanceAndLoadFromFile @ 0x1804F2550 (SHCoCreateInstanceAndLoadFromFile.c)
 */

__int64 __fastcall CFolderShortcut::_GetTargetPath(CFolderShortcut *this, unsigned __int16 *a2)
{
  _QWORD *v2; // rdi
  int InstanceAndLoadFromFile; // ebx
  __int64 v5; // rcx
  LPCITEMIDLIST pidl[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszDest[264]; // [rsp+40h] [rbp-238h] BYREF

  v2 = (_QWORD *)((char *)this + 176);
  *a2 = 0;
  if ( *((_QWORD *)this + 22)
    || (InstanceAndLoadFromFile = -2147467259, *((_WORD *)this + 118))
    && PathCombineW(pszDest, (LPCWSTR)this + 118, L"target.lnk")
    && (InstanceAndLoadFromFile = SHCoCreateInstanceAndLoadFromFile(v5, pszDest), InstanceAndLoadFromFile >= 0) )
  {
    InstanceAndLoadFromFile = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST *))(*(_QWORD *)*v2 + 32LL))(*v2, pidl);
    if ( !InstanceAndLoadFromFile )
    {
      SHGetPathFromIDListEx(pidl[0], a2, 0x104u, 0);
      CoTaskMemFree((LPVOID)pidl[0]);
    }
  }
  return (unsigned int)InstanceAndLoadFromFile;
}
