/*
 * XREFs of EfspCheckBarePFileHeader @ 0x1C0222D34
 * Callers:
 *     EfspGetHeaderType @ 0x1C0223274 (EfspGetHeaderType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspCheckBarePFileHeader(char *Source1, unsigned int a2, int *a3)
{
  unsigned int v3; // ebx
  int v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // eax

  v3 = 0;
  *a3 = 0;
  v7 = 0;
  if ( a2 <= 0x12 )
    return (unsigned int)-1073739509;
  if ( RtlCompareMemory(Source1, ".pfile", 6uLL) == 6 )
  {
    v7 = 2;
  }
  else
  {
    if ( RtlCompareMemory(Source1, ".appx_", 6uLL) != 6 )
    {
LABEL_16:
      *a3 = v7;
      return v3;
    }
    v7 = 3;
  }
  if ( *(_DWORD *)(Source1 + 6) != 2 || *(_DWORD *)(Source1 + 10) != 1 )
    return (unsigned int)-1073739509;
  v8 = -1;
  v9 = -1;
  if ( *(_DWORD *)(Source1 + 14) < 0xFFFFFFEE )
    v9 = *(_DWORD *)(Source1 + 14) + 18;
  v3 = *(_DWORD *)(Source1 + 14) >= 0xFFFFFFEE ? 0xC0000095 : 0;
  if ( (unsigned int)(*(_DWORD *)(Source1 + 14) + 18) >= 0x12 )
  {
    v10 = v9 + 40;
    if ( v9 + 40 >= v9 )
      v8 = v9 + 40;
    v3 = v10 < v9 ? 0xC0000095 : 0;
    if ( v10 >= v9 )
    {
      if ( a2 >= v8 )
        goto LABEL_16;
      return (unsigned int)-1073739509;
    }
  }
  return v3;
}
