/*
 * XREFs of ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x18042433C
 * Callers:
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041EA60 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x180098240 (-GetEnumMode@CFileSysItemString@@QEBA-AW4FOLDER_ENUM_MODE@@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ustrcmp@@YAHPEBG0H@Z @ 0x1802439D8 (-_ustrcmp@@YAHPEBG0H@Z.c)
 *     ?IsSimple@CFileSysItemString@@QEBAHXZ @ 0x180421D94 (-IsSimple@CFileSysItemString@@QEBAHXZ.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x18045FC08 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180460A98 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     StrCmpLogicalRestricted @ 0x180560528 (StrCmpLogicalRestricted.c)
 */

__int64 __fastcall CFSFolder::_CompareNames(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        int a4)
{
  struct CFSFolder *v7; // rdi
  const ITEMIDLIST *v8; // r14
  CFSFolder *v9; // rcx
  const ITEMIDLIST *v10; // r15
  unsigned __int16 v11; // si
  __int64 v12; // rdx
  int v13; // edi
  __int64 v14; // r8
  unsigned int v15; // r9d
  const unsigned __int16 *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // r9d
  const unsigned __int16 *v20; // rax
  int v21; // eax
  int IsSimple; // eax
  int v23; // r8d
  const WCHAR *v24; // rbx
  const WCHAR *v25; // rax
  const CHAR *v26; // rbx
  const CHAR *v27; // rax
  bool v28; // sf
  const WCHAR *v29; // rbx
  const WCHAR *v30; // rax
  int v31; // eax
  const WCHAR *v32; // rbx
  const WCHAR *v33; // rax
  _BYTE v35[1184]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v36[1184]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v7 = this;
  v8 = CFSFolder::_IsValidID(this, a2);
  v10 = CFSFolder::_IsValidID(v9, a3);
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v36, v7, a2, (const struct IDFOLDER *)v8);
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v35, v7, a3, (const struct IDFOLDER *)v10);
  LODWORD(v7) = CFileSysItemString::GetEnumMode((CFileSysItemString *)v35);
  v11 = -1;
  v13 = (_DWORD)v7 - CFileSysItemString::GetEnumMode((CFileSysItemString *)v36);
  if ( v13
    || (v16 = CFileSysItemString::FSName((CFileSysItemString *)v35, v12, v14, v15),
        v20 = CFileSysItemString::FSName((CFileSysItemString *)v36, v17, v18, v19),
        v21 = CompareStringOrdinal(v20, -1, v16, -1, 1),
        v13 = v21 - 2,
        v21 == 2) )
  {
LABEL_15:
    v28 = v13 < 0;
    goto LABEL_16;
  }
  CFileSysItemString::IsSimple((CFileSysItemString *)v35);
  IsSimple = CFileSysItemString::IsSimple((CFileSysItemString *)v36);
  if ( IsSimple != v23 )
  {
    if ( (v8->mkid.abID[0] & 0x34) == 0x34 )
    {
      if ( (v10->mkid.abID[0] & 0x34) == 0x34 )
      {
        v24 = (const WCHAR *)CFileSysItemString::AltName((CFileSysItemString *)v35);
        v25 = (const WCHAR *)CFileSysItemString::AltName((CFileSysItemString *)v36);
        if ( !lstrcmpiW(v25, v24) )
          v13 = 0;
      }
    }
    else if ( (v10->mkid.abID[0] & 0x34) != 0x34 )
    {
      v26 = CFileSysItemString::AltName((CFileSysItemString *)v35);
      v27 = CFileSysItemString::AltName((CFileSysItemString *)v36);
      v13 = lstrcmpiA(v27, v26) != 0 ? v13 : 0;
    }
  }
  v28 = v13 < 0;
  if ( v13 )
  {
    if ( !a4 )
    {
      v29 = (const WCHAR *)CFileSysItemString::UIName(v35, 1LL);
      v30 = (const WCHAR *)CFileSysItemString::UIName(v36, 1LL);
      v31 = StrCmpLogicalRestricted(v30, v29);
      if ( v31
        || (v32 = (const WCHAR *)CFileSysItemString::UIName(v35, 1LL),
            v33 = (const WCHAR *)CFileSysItemString::UIName(v36, 1LL),
            (v31 = _ustrcmp(v33, v32)) != 0) )
      {
        v13 = v31;
      }
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( !v28 )
    v11 = v13 > 0;
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v35);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v36);
  return v11;
}
