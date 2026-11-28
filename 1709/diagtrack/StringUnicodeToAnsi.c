/*
 * XREFs of StringUnicodeToAnsi @ 0x18015225C
 * Callers:
 *     GetZipRelativeFileName @ 0x18015140C (GetZipRelativeFileName.c)
 * Callees:
 *     free @ 0x1800069C8 (free.c)
 *     _o_malloc_0 @ 0x1800069CE (_o_malloc_0.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 */

__int64 __fastcall StringUnicodeToAnsi(LPCWCH lpWideCharStr, CHAR **a2)
{
  CHAR *v4; // rdi
  unsigned __int64 v5; // rax
  unsigned int v6; // ebx
  int cbMultiByte; // ebp
  CHAR *lpMultiByteStr; // rax
  unsigned int v9; // eax
  signed int LastError; // eax
  __int64 v11; // rdx

  v4 = 0LL;
  if ( a2 && (*a2 = 0LL, lpWideCharStr) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( lpWideCharStr[v5] );
    if ( v5 > 0x100000 )
      return (unsigned int)-2147483637;
    cbMultiByte = v5 + 1;
    lpMultiByteStr = (CHAR *)o_malloc_0((unsigned int)(v5 + 1));
    v4 = lpMultiByteStr;
    if ( !lpMultiByteStr )
      return (unsigned int)-2147024882;
    *lpMultiByteStr = 0;
    v9 = WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
    if ( !v9 )
    {
      v6 = -2147467259;
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v11 = (unsigned int)LastError;
      goto LABEL_18;
    }
    if ( v9 <= 0x100001 )
    {
      *a2 = v4;
      return 0;
    }
    v6 = -2147483637;
  }
  else
  {
    v6 = -2147024809;
  }
  v11 = v6;
LABEL_18:
  LogErrorFxn(lpWideCharStr, v11);
  if ( v4 )
    free(v4);
  return v6;
}
