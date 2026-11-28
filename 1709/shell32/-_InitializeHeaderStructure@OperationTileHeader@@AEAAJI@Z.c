/*
 * XREFs of ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1803E3804
 * Callers:
 *     ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x1803E3B2C (-_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x1803E39E0 (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z.c)
 */

__int64 __fastcall OperationTileHeader::_InitializeHeaderStructure(OperationTileHeader *this, unsigned int a2)
{
  unsigned __int16 v4; // r8
  int v5; // eax
  wchar_t *v6; // rbx
  int v7; // r14d
  void **v8; // rdi
  __int64 v9; // rsi
  wchar_t *v10; // r15
  wchar_t *v11; // rax
  unsigned __int64 v12; // rbp
  wchar_t *v13; // r12
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  int v16; // r9d
  const unsigned __int16 *v17; // rdx
  wchar_t *v18; // rdx
  bool *v20; // [rsp+20h] [rbp-38h]
  wchar_t *Str; // [rsp+70h] [rbp+18h] BYREF

  Str = 0LL;
  CoTaskMemFree(0LL);
  v5 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         v4,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v20,
         (char *)&Str);
  v6 = Str;
  v7 = v5;
  if ( v5 < 0 )
    goto LABEL_25;
  v8 = (void **)((char *)this + 248);
  v9 = 5LL;
  do
  {
    *((_DWORD *)v8 - 2) = 0;
    CZeroInitNew::operator delete(*v8);
    *v8 = 0LL;
    v8 += 2;
    --v9;
  }
  while ( v9 );
  v10 = wcsstr(v6, L"<src>");
  v11 = wcsstr(v6, L"<dst>");
  v12 = -1LL;
  v13 = v11;
  if ( v10 )
    v14 = v10 - v6;
  else
    v14 = -1LL;
  if ( v11 )
    v15 = v11 - v6;
  else
    v15 = -1LL;
  LOBYTE(Str) = 0;
  v16 = 0;
  v17 = v6;
  if ( v14 < v15 )
    v15 = v14;
  if ( !v10 && !v11 )
    goto LABEL_23;
  v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v6, v15, 0, (bool *)&Str);
  if ( v7 < 0 )
    goto LABEL_25;
  v18 = v13;
  v16 = 2;
  *((_DWORD *)this + 64) = (v14 != v15) + 3;
  if ( v14 == v15 )
    v18 = v10;
  v17 = v18 + 5;
  if ( !v10 || !v13 )
    goto LABEL_23;
  if ( v14 == v15 )
    v10 = v13;
  v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v17, v10 - v17, 2, (bool *)&Str);
  if ( v7 >= 0 )
  {
    v17 = v10 + 5;
    v16 = 4;
    *((_DWORD *)this + 72) = 4 - (v15 != v14);
    do
LABEL_23:
      ++v12;
    while ( v17[v12] );
    v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v17, v12, v16, (bool *)&Str);
  }
LABEL_25:
  CoTaskMemFree(v6);
  return (unsigned int)v7;
}
