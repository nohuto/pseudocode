/*
 * XREFs of ?_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180175E9C
 * Callers:
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180175718 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_GetFindData@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801764C0 (-_GetFindData@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x1801754A4 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CFileSysItemString::_GetFindDataAllowSimpleHelper(
        CFileSysItemString *this,
        struct tagWIN32_FIND_DATA_EX *a2)
{
  _DWORD *v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rcx
  CFileSysItemString *v10; // rdi
  char *v11; // rdx
  _WORD *v12; // rcx
  __int64 v13; // rdx
  __int16 v14; // ax
  const CHAR *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // rax

  memset_0(a2, 0, 0x268uLL);
  v4 = (_DWORD *)((char *)a2 + 20);
  v5 = *((_QWORD *)this + 74);
  if ( DosDateTimeToFileTime(
         *(_WORD *)(*((_QWORD *)this + 73) + 8LL),
         *(_WORD *)(*((_QWORD *)this + 73) + 10LL),
         (LPFILETIME)((char *)a2 + 20))
    || ResultFromKnownLastError() >= 0 )
  {
    v6 = v5 && *(_WORD *)(v5 + 2) >= 9u ? *(unsigned int *)(v5 + 42) : 0LL;
    if ( (_DWORD)v6 )
    {
      v7 = (unsigned int)*v4 + ((unsigned __int64)*((unsigned int *)a2 + 6) << 32) - v6;
      *v4 -= v6;
      *((_DWORD *)a2 + 6) = HIDWORD(v7);
    }
  }
  v8 = 260LL;
  *(_DWORD *)a2 = *(unsigned __int16 *)(*((_QWORD *)this + 73) + 12LL);
  *((_DWORD *)a2 + 8) = *(_DWORD *)(*((_QWORD *)this + 73) + 4LL);
  if ( !*((_QWORD *)this + 76) && (*((_BYTE *)this + 632) & 1) == 0 )
  {
    v9 = *((_QWORD *)this + 74);
    v10 = (CFileSysItemString *)((char *)this + 636);
    if ( v9 )
    {
      if ( (((_BYTE)v9 + *(_BYTE *)(v9 + 16)) & 1) == 0 )
      {
        v10 = (CFileSysItemString *)(v9 + *(unsigned __int16 *)(v9 + 16));
        goto LABEL_12;
      }
      v19 = v9 + *(unsigned __int16 *)(v9 + 16);
    }
    else
    {
      v20 = *((_QWORD *)this + 73);
      if ( (*(_BYTE *)(v20 + 2) & 0x34) != 0x34 )
      {
        MultiByteToWideChar(0, 0, (LPCCH)(v20 + 14), -1, (LPWSTR)this + 318, 260);
LABEL_12:
        if ( v10 == (CFileSysItemString *)((char *)this + 636) )
          *((_DWORD *)this + 158) = 1;
        else
          *((_QWORD *)this + 76) = v10;
        goto LABEL_14;
      }
      v19 = v20 + 14;
    }
    ualstrcpynW((char *)this + 636, v19);
    goto LABEL_12;
  }
LABEL_14:
  v11 = (char *)*((_QWORD *)this + 76);
  if ( !v11 )
    v11 = (char *)this + 636;
  v12 = (_WORD *)((char *)a2 + 44);
  v13 = v11 - ((char *)a2 + 44);
  do
  {
    if ( v8 == -2147483386 )
      break;
    v14 = *(_WORD *)((char *)v12 + v13);
    if ( !v14 )
      break;
    *v12++ = v14;
    --v8;
  }
  while ( v8 );
  if ( !v8 )
    --v12;
  *v12 = 0;
  if ( (*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x34) == 0x34 )
  {
    v21 = CFileSysItemString::AltName(this);
    ualstrcpynW((char *)a2 + 564, v21);
  }
  else
  {
    v15 = CFileSysItemString::AltName(this);
    if ( !MultiByteToWideChar(0, 0, v15, -1, (LPWSTR)a2 + 282, 14) )
    {
      *(_QWORD *)((char *)a2 + 564) = 0LL;
      *(_QWORD *)((char *)a2 + 572) = 0LL;
      *(_QWORD *)((char *)a2 + 580) = 0LL;
      *((_DWORD *)a2 + 147) = 0;
    }
  }
  v16 = *((_QWORD *)this + 74);
  if ( v16 )
  {
    DosDateTimeToFileTime(*(_WORD *)(v16 + 8), *(_WORD *)(v16 + 10), (LPFILETIME)((char *)a2 + 4));
    DosDateTimeToFileTime(
      *(_WORD *)(*((_QWORD *)this + 74) + 12LL),
      *(_WORD *)(*((_QWORD *)this + 74) + 14LL),
      (LPFILETIME)((char *)a2 + 12));
    v17 = *((_QWORD *)this + 74);
    if ( *(_WORD *)(v17 + 2) >= 7u )
    {
      *((_QWORD *)a2 + 74) = *(_QWORD *)(v17 + 20);
      *((_DWORD *)a2 + 9) = *(_DWORD *)(*((_QWORD *)this + 74) + 32LL);
      *((_DWORD *)a2 + 7) = *(_DWORD *)(*((_QWORD *)this + 74) + 28LL);
    }
  }
  return 0LL;
}
