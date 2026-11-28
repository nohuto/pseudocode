/*
 * XREFs of ?_GetLongItemPath@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAG_KPEAPEAG@Z @ 0x1800971F4
 * Callers:
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180420E30 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009796C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetLongItemPath(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        size_t pcchRemaining,
        unsigned __int16 **a6)
{
  unsigned __int16 **v6; // r13
  HRESULT v9; // ebx
  __int64 v10; // rsi
  size_t v11; // rsi
  CFSFolder *v12; // rcx
  HRESULT v13; // r15d
  const struct _ITEMIDLIST_RELATIVE *i; // rdi
  WCHAR *v16; // rdi
  const struct IDFOLDER *v17; // rax
  const unsigned __int16 *v18; // rax
  __int64 v19; // rcx
  const unsigned __int16 *v20; // rax
  const WCHAR *v21; // rax
  int v22; // eax
  PWSTR pszPathOut; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 **v25; // [rsp+40h] [rbp-C0h]
  PWSTR ppszEnd; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v27[1184]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a6;
  ppszEnd = a4;
  *a4 = 0;
  v9 = 0;
  *v6 = 0LL;
  v10 = -1LL;
  v25 = v6;
  do
    ++v10;
  while ( a3[v10] );
  v11 = (unsigned int)(v10 + 7);
  v13 = StringCchCopyW(ppszEnd, pcchRemaining, a3);
  if ( v13 >= 0 && a2 && *(_WORD *)a2 )
    v13 = PathCchRemoveBackslashEx(ppszEnd, pcchRemaining, &ppszEnd, &pcchRemaining);
  for ( i = a2; i && *(_WORD *)i; i = (const struct _ITEMIDLIST_RELATIVE *)((char *)i + *(unsigned __int16 *)i) )
  {
    if ( v9 < 0 )
      return (unsigned int)v9;
    v17 = (const struct IDFOLDER *)CFSFolder::_IsValidID(v12, i);
    if ( v17 )
    {
      CFileSysItemString::CFileSysItemString((CFileSysItemString *)v27, this, i, v17);
      v18 = CFileSysItemString::FSName((CFileSysItemString *)v27);
      v19 = -1LL;
      do
        ++v19;
      while ( v18[v19] );
      v11 = (unsigned int)(v19 + v11 + 1);
      if ( v13 >= 0 )
      {
        v13 = StringCchCopyExW(ppszEnd, pcchRemaining, L"\\", &ppszEnd, &pcchRemaining, 0);
        if ( v13 >= 0 )
        {
          v20 = CFileSysItemString::FSName((CFileSysItemString *)v27);
          v13 = StringCchCopyExW(ppszEnd, pcchRemaining, v20, &ppszEnd, &pcchRemaining, 0);
        }
      }
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v27);
    }
    else
    {
      v9 = -2147467259;
    }
  }
  if ( v9 >= 0 && v13 < 0 )
  {
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v12, 64LL, v11, &pszPathOut);
    if ( v9 >= 0 )
    {
      v16 = pszPathOut;
      v9 = PathCchCanonicalizeEx(pszPathOut, v11, a3, 1u);
      if ( v9 < 0 )
        goto LABEL_30;
      do
      {
        if ( a2 )
        {
          v22 = 0;
          if ( *(_WORD *)a2 )
            goto LABEL_26;
        }
        v22 = 1;
LABEL_26:
        if ( v22 )
          break;
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v27, this, a2, 0LL);
        v21 = CFileSysItemString::FSName((CFileSysItemString *)v27);
        v9 = PathCchAppendEx(v16, v11, v21, 1u);
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v27);
        a2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
      }
      while ( v9 >= 0 );
      if ( v9 < 0 )
LABEL_30:
        LocalFree(v16);
      else
        *v25 = v16;
    }
  }
  return (unsigned int)v9;
}
