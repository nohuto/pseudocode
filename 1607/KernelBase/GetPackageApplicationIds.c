/*
 * XREFs of GetPackageApplicationIds @ 0x180007690
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

LONG __stdcall GetPackageApplicationIds(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  BYTE *v5; // r14
  unsigned int *reserved; // rdi
  __int64 v8; // rdx
  char *v9; // r15
  UINT32 v10; // ebp
  char *v11; // r8
  __int64 v12; // r10
  int v13; // eax
  unsigned int v15; // r12d
  BYTE *v16; // r13
  int v17; // eax

  v5 = buffer;
  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer || !count && buffer )
    return 87;
  reserved = (unsigned int *)packageInfoReference[7].reserved;
  if ( !reserved )
    return 15703;
  v8 = reserved[3];
  v9 = (char *)(reserved + 4);
  v10 = 0;
  v11 = (char *)(reserved + 4);
  if ( !(_DWORD)v8 )
    goto LABEL_17;
  v12 = (unsigned int)v8;
  do
  {
    v10 += *((unsigned __int16 *)v11 + 4) + 8;
    if ( (*(_DWORD *)v11 & 3) != 0 )
      v13 = 4 - (*(_DWORD *)v11 & 3);
    else
      v13 = 0;
    v11 += (unsigned int)(*(_DWORD *)v11 + v13);
    --v12;
  }
  while ( v12 );
  if ( *bufferLength < v10 )
  {
    *bufferLength = v10;
    if ( count )
      *count = reserved[3];
    return 122;
  }
  else
  {
LABEL_17:
    v15 = 0;
    v16 = &v5[8 * v8];
    if ( (_DWORD)v8 )
    {
      do
      {
        *(_QWORD *)v5 = v16;
        memcpy_0(v16, v9 + 36, *((unsigned __int16 *)v9 + 4));
        ++v15;
        v16 += *((unsigned __int16 *)v9 + 4);
        if ( (*(_DWORD *)v9 & 3) != 0 )
          v17 = 4 - (*(_DWORD *)v9 & 3);
        else
          v17 = 0;
        v5 += 8;
        v9 += (unsigned int)(*(_DWORD *)v9 + v17);
      }
      while ( v15 < reserved[3] );
    }
    *bufferLength = v10;
    if ( count )
      *count = reserved[3];
    return 0;
  }
}
