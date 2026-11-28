/*
 * XREFs of ?_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1804618F4
 * Callers:
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1802206F0 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x18045FC08 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 *     ?GetDateModifiedHelper@?A0xbc397258@@YAJPEFBUIDFOLDER@@PEFBUIDFOLDEREX_V4@@PEAU_FILETIME@@@Z @ 0x18045FF68 (-GetDateModifiedHelper@-A0xbc397258@@YAJPEFBUIDFOLDER@@PEFBUIDFOLDEREX_V4@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CFileSysItemString::_GetFindDataAllowSimpleHelper(
        _anonymous_namespace_ **this,
        struct tagWIN32_FIND_DATA_EX *a2)
{
  struct _FILETIME *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v7; // r9d
  char *v8; // rax
  const char *v9; // rax
  const CHAR *v10; // rax
  _anonymous_namespace_ *v11; // rax
  _anonymous_namespace_ *v12; // rax

  memset_0(a2, 0, 0x268uLL);
  `anonymous namespace'::GetDateModifiedHelper(this[73], this[74], (_FILETIME *)((char *)a2 + 20), v4);
  v5 = *((unsigned __int16 *)this[73] + 6);
  *(_DWORD *)a2 = v5;
  *((_DWORD *)a2 + 8) = *((_DWORD *)this[73] + 1);
  v8 = (char *)CFileSysItemString::FSName((CFileSysItemString *)this, v6, v5, v7);
  StringCchCopyW((char *)a2 + 44, 260LL, v8);
  if ( (*((_BYTE *)this[73] + 2) & 0x34) == 0x34 )
  {
    v9 = CFileSysItemString::AltName((CFileSysItemString *)this);
    ualstrcpynW((char *)a2 + 564, v9, 14LL);
  }
  else
  {
    v10 = CFileSysItemString::AltName((CFileSysItemString *)this);
    if ( !MultiByteToWideChar(0, 0, v10, -1, (LPWSTR)a2 + 282, 14) )
    {
      *(_QWORD *)((char *)a2 + 564) = 0LL;
      *(_QWORD *)((char *)a2 + 572) = 0LL;
      *(_QWORD *)((char *)a2 + 580) = 0LL;
      *((_DWORD *)a2 + 147) = 0;
    }
  }
  v11 = this[74];
  if ( v11 )
  {
    DosDateTimeToFileTime(*((_WORD *)v11 + 4), *((_WORD *)v11 + 5), (LPFILETIME)((char *)a2 + 4));
    DosDateTimeToFileTime(*((_WORD *)this[74] + 6), *((_WORD *)this[74] + 7), (LPFILETIME)((char *)a2 + 12));
    v12 = this[74];
    if ( *((_WORD *)v12 + 1) >= 7u )
    {
      *((_QWORD *)a2 + 74) = *(_QWORD *)((char *)v12 + 20);
      *((_DWORD *)a2 + 9) = *((_DWORD *)this[74] + 8);
      *((_DWORD *)a2 + 7) = *((_DWORD *)this[74] + 7);
    }
  }
  return 0LL;
}
