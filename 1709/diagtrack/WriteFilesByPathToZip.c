/*
 * XREFs of WriteFilesByPathToZip @ 0x18015188C
 * Callers:
 *     CreateZipFromDirectory @ 0x1801511C4 (CreateZipFromDirectory.c)
 *     WriteFilesByPathToZip @ 0x18015188C (WriteFilesByPathToZip.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     free @ 0x1800069C8 (free.c)
 *     _o_malloc_0 @ 0x1800069CE (_o_malloc_0.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     wcscmp_0 @ 0x180019D61 (wcscmp_0.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     WriteDirectoryToZip @ 0x180151688 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18015175C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x18015188C (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x180151F7C (StringDuplicate.c)
 *     StringEquals @ 0x1801520BC (StringEquals.c)
 *     StringLength @ 0x1801521A0 (StringLength.c)
 *     PathConcatenate @ 0x180152574 (PathConcatenate.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 */

__int64 __fastcall WriteFilesByPathToZip(__int64 a1, void *a2, void *a3, void *a4, int a5, int a6)
{
  wchar_t *v8; // rsi
  const WCHAR *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  void *v15; // rdi
  int v16; // eax
  signed int LastError; // eax
  int v18; // eax
  __int64 v19; // rdi
  WCHAR *v20; // rdx
  const WCHAR *v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  void *v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  const WCHAR *v28; // rbx
  __int64 v29; // rdi
  wchar_t *v30; // rax
  wchar_t *v31; // rcx
  unsigned int v32; // eax
  wchar_t *v33; // rax
  unsigned int v35; // [rsp+30h] [rbp-D0h] BYREF
  void *Block; // [rsp+38h] [rbp-C8h]
  wchar_t *v37; // [rsp+40h] [rbp-C0h]
  void *v38; // [rsp+48h] [rbp-B8h]
  WCHAR *v39; // [rsp+50h] [rbp-B0h] BYREF
  void *v40; // [rsp+58h] [rbp-A8h]
  void *v41; // [rsp+60h] [rbp-A0h]
  unsigned int v42; // [rsp+68h] [rbp-98h]
  wchar_t *String1; // [rsp+70h] [rbp-90h]
  void *v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  HANDLE hFindFile; // [rsp+88h] [rbp-78h]
  void *Src; // [rsp+90h] [rbp-70h]
  void *v48; // [rsp+98h] [rbp-68h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+A0h] [rbp-60h] BYREF

  v48 = a3;
  Src = a2;
  v45 = a1;
  v8 = 0LL;
  v41 = 0LL;
  String1 = 0LL;
  v44 = a4;
  memset(&FindFileData, 0, sizeof(FindFileData));
  hFindFile = (HANDLE)-1LL;
  Block = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  if ( !v45 || !a2 || !v44 )
  {
    v11 = -2147024809;
LABEL_62:
    v12 = v11;
    goto LABEL_63;
  }
  if ( a3 )
  {
    v10 = WriteDirectoryToZip(v45, (WCHAR *)a3);
    v11 = v10;
    if ( v10 < 0 )
    {
LABEL_6:
      v12 = (unsigned int)v10;
LABEL_63:
      LogErrorFxn(v9, v12);
      goto LABEL_64;
    }
    v13 = PathConcatenate(Src, a3);
    v11 = v13;
    if ( v13 < 0 )
    {
      v12 = (unsigned int)v13;
      goto LABEL_63;
    }
  }
  else
  {
    v14 = StringDuplicate(a2);
    v11 = v14;
    if ( v14 < 0 )
    {
      v12 = (unsigned int)v14;
      goto LABEL_63;
    }
  }
  v15 = v41;
  v16 = PathConcatenate(v41, v44);
  v11 = v16;
  if ( v16 < 0 )
  {
    v12 = (unsigned int)v16;
    goto LABEL_63;
  }
  if ( !wcscmp_0(String1, L"\\\\?\\") )
  {
    v9 = (const WCHAR *)String1;
    v40 = String1;
  }
  else
  {
    v18 = StringLength(L"\\\\?\\", &v39);
    if ( v18 < 0 || (v18 = StringLength(&word_1801BC754, &v35), v18 < 0) )
    {
      v9 = (const WCHAR *)v40;
    }
    else
    {
      v19 = (unsigned int)v39;
      v42 = v35;
      v39 = (WCHAR *)o_malloc_0(2LL * ((unsigned int)v39 + v35 + 2));
      v9 = v39;
      if ( !v39 )
      {
LABEL_21:
        v11 = -2147024882;
        v10 = -2147024882;
        goto LABEL_6;
      }
      v40 = (void *)(2 * v19);
      memcpy_0(v39, L"\\\\?\\", 2 * v19);
      v20 = v39;
      if ( (_DWORD)v19 && v39[(unsigned int)(v19 - 1)] != 92 )
      {
        v19 = (unsigned int)(v19 + 1);
        *(WCHAR *)((char *)v39 + (_QWORD)v40) = 92;
      }
      memcpy_0(&v20[v19], &word_1801BC754, 2LL * v35);
      v21 = v39;
      v22 = (unsigned int)v19 + v42;
      v40 = v39;
      v15 = v41;
      v39[v22] = 0;
      v9 = v21;
      v18 = 0;
    }
    v11 = v18;
    if ( v18 < 0 )
    {
      v12 = (unsigned int)v18;
      goto LABEL_63;
    }
  }
  hFindFile = FindFirstFileW(v9, &FindFileData);
  if ( hFindFile == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
      v11 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_62;
  }
  v11 = 0;
  while ( 1 )
  {
    if ( (unsigned int)StringEquals(FindFileData.cFileName, &word_1801BC754)
      || (unsigned int)StringEquals(FindFileData.cFileName, L".")
      || (unsigned int)StringEquals(FindFileData.cFileName, L"..") )
    {
      goto LABEL_57;
    }
    v23 = PathConcatenate(v15, FindFileData.cFileName);
    v11 = v23;
    if ( v23 < 0 )
      break;
    v23 = PathConcatenate(v48, FindFileData.cFileName);
    v11 = v23;
    if ( v23 < 0 )
      break;
    v8 = v37;
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      v25 = Block;
      if ( a6 )
      {
        v26 = WriteFilesByPathToZip(v45, (_DWORD)Src, (_DWORD)Block, (_DWORD)v44, a5, a6);
        v11 = v26;
        if ( v26 < 0 )
          goto LABEL_38;
      }
    }
    else
    {
      if ( !wcscmp_0(v37, L"\\\\?\\") )
      {
        v9 = (const WCHAR *)v8;
        v38 = v8;
      }
      else
      {
        v28 = &word_1801BC754;
        if ( v8 )
          v28 = (const WCHAR *)v8;
        v10 = StringLength(L"\\\\?\\", &v39);
        if ( v10 < 0 || (v10 = StringLength(v28, &v35), v10 < 0) )
        {
          v9 = (const WCHAR *)v38;
        }
        else
        {
          v29 = (unsigned int)v39;
          v30 = (wchar_t *)o_malloc_0(2LL * ((unsigned int)v39 + v35 + 2));
          v37 = v30;
          if ( !v30 )
            goto LABEL_21;
          v38 = (void *)(2LL * (unsigned int)v29);
          memcpy_0(v30, L"\\\\?\\", (size_t)v38);
          v31 = v37;
          if ( (_DWORD)v29 && v37[(unsigned int)(v29 - 1)] != 92 )
          {
            v29 = (unsigned int)(v29 + 1);
            *(wchar_t *)((char *)v37 + (_QWORD)v38) = 92;
          }
          v32 = v35;
          if ( *v28 == 92 )
          {
            do
            {
              ++v28;
              --v32;
            }
            while ( *v28 == 92 );
            v35 = v32;
          }
          memcpy_0(&v31[v29], v28, 2LL * v32);
          v33 = v37;
          v38 = v37;
          v37[(unsigned int)v29 + v35] = 0;
          v9 = (const WCHAR *)v33;
          v10 = 0;
        }
        v11 = v10;
        if ( v10 < 0 )
          goto LABEL_6;
      }
      v25 = Block;
      v26 = WriteFileByPathToZip(v45, v9, (WCHAR *)Block, a5);
      v11 = v26;
      if ( v26 < 0 )
      {
LABEL_38:
        LogErrorFxn(v27, (unsigned int)v26);
        goto LABEL_65;
      }
    }
    free(v8);
    free(v25);
    free(v38);
    v15 = v41;
    v11 = 0;
    v8 = 0LL;
    v37 = 0LL;
    Block = 0LL;
    v38 = 0LL;
LABEL_57:
    if ( !FindNextFileW(hFindFile, &FindFileData) )
      goto LABEL_64;
  }
  LogErrorFxn(v24, (unsigned int)v23);
  v8 = v37;
LABEL_64:
  v25 = Block;
LABEL_65:
  free(v41);
  free(String1);
  free(v40);
  free(v8);
  free(v25);
  free(v38);
  if ( hFindFile != (HANDLE)-1LL )
    FindClose(hFindFile);
  return v11;
}
