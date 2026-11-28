/*
 * XREFs of ?Thunk@CSEIThunkA@@QEAAHPEBU_SHELLEXECUTEINFOW@@@Z @ 0x1801BBE54
 * Callers:
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x1801BB7F4 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_ThunkClass@@YA_NK@Z @ 0x1801BCD8C (-_ThunkClass@@YA_NK@Z.c)
 */

__int64 __fastcall CSEIThunkA::Thunk(CSEIThunkA *this, const struct _SHELLEXECUTEINFOW *a2)
{
  int v2; // eax
  const WCHAR *lpFile; // rcx
  int v5; // ebx
  unsigned int v7; // ebp
  unsigned int cbMultiByte; // r12d
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  int v11; // ebx
  const WCHAR *lpVerb; // r8
  const WCHAR *lpParameters; // r8
  const WCHAR *lpDirectory; // r8
  const WCHAR *lpClass; // r8
  unsigned int v16; // ecx
  unsigned int v17; // eax
  LPSTR *v18; // r13
  CHAR *lpMultiByteStr; // rbx
  const WCHAR *v20; // r8
  const WCHAR *v21; // r8
  const WCHAR *v22; // r8
  const WCHAR *v23; // r8
  CHAR *lpDefaultChar; // r9
  const WCHAR *v25; // r8
  int v27; // [rsp+40h] [rbp-48h]
  int cchWideChar; // [rsp+44h] [rbp-44h]

  v2 = -1;
  cchWideChar = -1;
  lpFile = a2->lpFile;
  v5 = 0;
  v27 = 0;
  v7 = 0;
  cbMultiByte = 0;
  v9 = 0;
  v10 = 0;
  if ( lpFile )
  {
    if ( (a2->fMask & 0x400000) != 0 )
    {
      v11 = lstrlenW(lpFile) + 1;
      v2 = v11 + 1 + lstrlenW(&a2->lpFile[v11]);
      v5 = 0;
      cchWideChar = v2;
    }
    cbMultiByte = WideCharToMultiByte(0, 0, a2->lpFile, v2, 0LL, 0, 0LL, 0LL) + 1;
  }
  lpVerb = a2->lpVerb;
  if ( lpVerb )
    v7 = WideCharToMultiByte(0, 0, lpVerb, -1, 0LL, 0, 0LL, 0LL) + 1;
  lpParameters = a2->lpParameters;
  if ( lpParameters )
    v9 = WideCharToMultiByte(0, 0, lpParameters, -1, 0LL, 0, 0LL, 0LL) + 1;
  lpDirectory = a2->lpDirectory;
  if ( lpDirectory )
    v10 = WideCharToMultiByte(0, 0, lpDirectory, -1, 0LL, 0, 0LL, 0LL) + 1;
  if ( _ThunkClass(a2->fMask) )
  {
    lpClass = a2->lpClass;
    if ( lpClass )
    {
      v5 = WideCharToMultiByte(0, 0, lpClass, -1, 0LL, 0, 0LL, 0LL) + 1;
      v27 = v5;
    }
  }
  v16 = v9 + v7;
  if ( v9 + v7 < v7 )
    return 0LL;
  if ( v16 + v10 < v16 )
    return 0LL;
  v17 = v16 + v10 + v5;
  if ( v17 < v16 + v10 )
    return 0LL;
  *((_QWORD *)this + 14) = 0LL;
  if ( !is_mul_ok(v17, 1uLL) )
    return 0LL;
  if ( (int)CTLocalAllocPolicy::Alloc((void *)v17, 64, v17, (void **)this + 14) < 0 )
    return 0LL;
  v18 = (LPSTR *)((char *)this + 120);
  *((_QWORD *)this + 15) = 0LL;
  if ( !is_mul_ok(cbMultiByte, 1uLL)
    || (int)CTLocalAllocPolicy::Alloc((void *)cbMultiByte, 64, cbMultiByte, (void **)this + 15) < 0 )
  {
    return 0LL;
  }
  lpMultiByteStr = (CHAR *)*((_QWORD *)this + 14);
  *(_OWORD *)this = *(_OWORD *)&a2->cbSize;
  *((_OWORD *)this + 1) = *(_OWORD *)&a2->lpVerb;
  *((_OWORD *)this + 2) = *(_OWORD *)&a2->lpParameters;
  *((_OWORD *)this + 3) = *(_OWORD *)&a2->nShow;
  *((_OWORD *)this + 4) = *(_OWORD *)&a2->lpIDList;
  *((_OWORD *)this + 5) = *(_OWORD *)&a2->hkeyClass;
  *((_OWORD *)this + 6) = *(_OWORD *)&a2->hIcon;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v20 = a2->lpFile;
  if ( v20 )
  {
    WideCharToMultiByte(0, 0, v20, cchWideChar, *v18, cbMultiByte, 0LL, 0LL);
    *((_QWORD *)this + 3) = *v18;
  }
  v21 = a2->lpVerb;
  if ( v21 )
  {
    WideCharToMultiByte(0, 0, v21, -1, lpMultiByteStr, v7, 0LL, 0LL);
    *((_QWORD *)this + 2) = lpMultiByteStr;
    lpMultiByteStr += v7;
  }
  v22 = a2->lpParameters;
  if ( v22 )
  {
    WideCharToMultiByte(0, 0, v22, -1, lpMultiByteStr, v9, 0LL, 0LL);
    *((_QWORD *)this + 4) = lpMultiByteStr;
    lpMultiByteStr += v9;
  }
  v23 = a2->lpDirectory;
  if ( v23 )
  {
    WideCharToMultiByte(0, 0, v23, -1, lpMultiByteStr, v10, 0LL, 0LL);
    *((_QWORD *)this + 5) = lpMultiByteStr;
    lpMultiByteStr += v10;
  }
  if ( _ThunkClass(a2->fMask) )
  {
    v25 = a2->lpClass;
    if ( v25 )
    {
      WideCharToMultiByte(0, 0, v25, -1, lpMultiByteStr, v27, lpDefaultChar, (LPBOOL)lpDefaultChar);
      *((_QWORD *)this + 9) = lpMultiByteStr;
    }
  }
  return 1LL;
}
