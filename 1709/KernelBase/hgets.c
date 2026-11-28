/*
 * XREFs of hgets @ 0x1800C5D60
 * Callers:
 *     <none>
 * Callees:
 *     ReadFile @ 0x180042D50 (ReadFile.c)
 *     SetFilePointerEx @ 0x1800613C0 (SetFilePointerEx.c)
 */

char *__fastcall hgets(char *lpBuffer, int a2, void *a3)
{
  DWORD v6; // ecx
  __int64 v7; // rbp
  LARGE_INTEGER v8; // rdi
  unsigned int i; // r14d
  bool v10; // zf
  BOOL v11; // eax
  DWORD NumberOfBytesRead; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER v14; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 <= 1 )
    return 0LL;
  v14.QuadPart = 0LL;
  SetFilePointerEx(a3, 0LL, &v14, 1u);
  if ( !ReadFile(a3, lpBuffer, a2 - 1, &NumberOfBytesRead, 0LL) )
    return 0LL;
  v6 = NumberOfBytesRead;
  if ( !NumberOfBytesRead )
    return 0LL;
  v7 = 0LL;
  v8 = v14;
  for ( i = 1; ; ++i )
  {
    ++v8.QuadPart;
    if ( lpBuffer[v7] != 13 )
      goto LABEL_13;
    lpBuffer[v7] = 10;
    if ( i < v6 )
    {
      v10 = lpBuffer[i] == 10;
      goto LABEL_11;
    }
    v11 = ReadFile(a3, &lpBuffer[i], 1u, &NumberOfBytesRead, 0LL);
    v6 = NumberOfBytesRead;
    if ( v11 && NumberOfBytesRead == 1 )
    {
      v10 = lpBuffer[i] == 10;
LABEL_11:
      if ( v10 )
        ++v8.QuadPart;
    }
LABEL_13:
    if ( lpBuffer[v7] == 10 )
      break;
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 >= v6 )
    {
      lpBuffer[v7] = 0;
      return lpBuffer;
    }
  }
  lpBuffer[(unsigned int)(v7 + 1)] = 0;
  SetFilePointerEx(a3, v8, 0LL, 0);
  return lpBuffer;
}
