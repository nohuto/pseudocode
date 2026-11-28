/*
 * XREFs of ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1801637D4
 * Callers:
 *     ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x1801639CC (-_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x180163694 (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z.c)
 */

__int64 __fastcall OperationTileHeader::_InitializeHeaderStructure(OperationTileHeader *this, unsigned int a2)
{
  unsigned __int16 v4; // r8
  int v5; // eax
  wchar_t *v6; // rbx
  int v7; // r14d
  void **v8; // rdi
  __int64 v9; // rsi
  char v10; // r12
  wchar_t *v11; // rbp
  wchar_t *v12; // rax
  unsigned __int64 v13; // r15
  wchar_t *v14; // r13
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rdi
  int v17; // r9d
  char *v18; // rdx
  OperationTileHeader *v19; // rdi
  int v21; // eax
  bool *v22; // [rsp+20h] [rbp-48h]
  wchar_t *Str; // [rsp+80h] [rbp+18h] BYREF

  Str = 0LL;
  CoTaskMemFree(0LL);
  v5 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         v4,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v22,
         (char *)&Str);
  v6 = Str;
  v7 = v5;
  if ( v5 < 0 )
    goto LABEL_15;
  v8 = (void **)((char *)this + 248);
  v9 = 5LL;
  v10 = 1;
  do
  {
    *((_DWORD *)v8 - 2) = 0;
    CZeroInitNew::operator delete(*v8);
    *v8 = 0LL;
    v8 += 2;
    --v9;
  }
  while ( v9 );
  v11 = wcsstr(v6, L"<src>");
  v12 = wcsstr(v6, L"<dst>");
  v13 = -1LL;
  v14 = v12;
  if ( v11 )
    v15 = v11 - v6;
  else
    v15 = -1LL;
  if ( v12 )
    v16 = v12 - v6;
  else
    v16 = -1LL;
  LOBYTE(Str) = 0;
  v17 = 0;
  v18 = (char *)v6;
  if ( v15 < v16 )
    v16 = v15;
  if ( !v11 && !v12 )
  {
    v19 = this;
    do
LABEL_13:
      ++v13;
    while ( *(_WORD *)&v18[2 * v13] );
    v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(v19, v18, v13, v17, (bool *)&Str);
    goto LABEL_15;
  }
  v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, (char *)v6, v16, 0, (bool *)&Str);
  if ( v7 < 0 )
    goto LABEL_15;
  if ( v15 == v16 )
  {
    v21 = 3;
  }
  else
  {
    v10 = 0;
    v21 = 4;
  }
  v19 = this;
  v17 = 2;
  v18 = (char *)(v11 + 5);
  *((_DWORD *)this + 64) = v21;
  if ( !v10 )
    v18 = (char *)(v14 + 5);
  if ( !v11 || !v14 )
    goto LABEL_13;
  if ( v10 )
    v11 = v14;
  v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v18, ((char *)v11 - v18) >> 1, 2, (bool *)&Str);
  if ( v7 >= 0 )
  {
    v17 = 4;
    v18 = (char *)(v11 + 5);
    *((_DWORD *)this + 72) = (v10 != 0) + 3;
    goto LABEL_13;
  }
LABEL_15:
  CoTaskMemFree(v6);
  return (unsigned int)v7;
}
