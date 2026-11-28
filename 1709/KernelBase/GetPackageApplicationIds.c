/*
 * XREFs of GetPackageApplicationIds @ 0x180007670
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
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
  __int64 v12; // r9
  unsigned int v14; // r13d
  BYTE *v15; // r12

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
    goto LABEL_14;
  v12 = (unsigned int)v8;
  do
  {
    v10 += *((unsigned __int16 *)v11 + 4) + 8;
    v11 += *(_DWORD *)v11 + ((*(_DWORD *)v11 & 3) != 0 ? 4 - (*(_DWORD *)v11 & 3u) : 0);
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
LABEL_14:
    v14 = 0;
    v15 = &v5[8 * v8];
    if ( (_DWORD)v8 )
    {
      do
      {
        *(_QWORD *)v5 = v15;
        memcpy_0(v15, v9 + 36, *((unsigned __int16 *)v9 + 4));
        v5 += 8;
        v15 += *((unsigned __int16 *)v9 + 4);
        ++v14;
        v9 += *(_DWORD *)v9 + ((*(_DWORD *)v9 & 3) != 0 ? 4 - (*(_DWORD *)v9 & 3u) : 0);
      }
      while ( v14 < reserved[3] );
    }
    *bufferLength = v10;
    if ( count )
      *count = reserved[3];
    return 0;
  }
}
