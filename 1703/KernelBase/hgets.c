/*
 * XREFs of hgets @ 0x1800C2FD0
 * Callers:
 *     <none>
 * Callees:
 *     ReadFile @ 0x18003D570 (ReadFile.c)
 *     SetFilePointerEx @ 0x18005D7D0 (SetFilePointerEx.c)
 */

char *__fastcall hgets(char *lpBuffer, int a2, void *a3)
{
  DWORD v6; // ecx
  __int64 v7; // rbp
  LARGE_INTEGER v8; // rdi
  __int64 v9; // rax
  bool v10; // zf
  char *v11; // r12
  BOOL v12; // eax
  DWORD NumberOfBytesRead; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER NewFilePointer; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 <= 1 )
    return 0LL;
  NewFilePointer.QuadPart = 0LL;
  SetFilePointerEx(a3, 0LL, &NewFilePointer, 1u);
  if ( !ReadFile(a3, lpBuffer, a2 - 1, &NumberOfBytesRead, 0LL) )
    return 0LL;
  v6 = NumberOfBytesRead;
  if ( !NumberOfBytesRead )
    return 0LL;
  v7 = 0LL;
  v8 = NewFilePointer;
  while ( 1 )
  {
    ++v8.QuadPart;
    if ( lpBuffer[v7] != 13 )
      goto LABEL_13;
    v9 = (unsigned int)(v7 + 1);
    lpBuffer[v7] = 10;
    if ( (unsigned int)v9 < v6 )
    {
      v10 = lpBuffer[v9] == 10;
      goto LABEL_11;
    }
    v11 = &lpBuffer[(unsigned int)v9];
    v12 = ReadFile(a3, v11, 1u, &NumberOfBytesRead, 0LL);
    v6 = NumberOfBytesRead;
    if ( v12 && NumberOfBytesRead == 1 )
    {
      v10 = *v11 == 10;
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
