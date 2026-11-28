/*
 * XREFs of EfspGetHeaderType @ 0x1C01F0DE4
 * Callers:
 *     EfsGetEfsStreamInfo @ 0x1C01ED960 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C01EDE70 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C01F0234 (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C01F0C8C (EfspGetEfsStreamForWrite.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C01F0A14 (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C01F0A2C (EfspCheckBarePFileHeader.c)
 */

__int64 __fastcall EfspGetHeaderType(__int64 a1, unsigned int a2, int *a3, _BYTE *a4)
{
  __int64 result; // rax
  int v9; // ecx
  int v10; // [rsp+50h] [rbp+18h] BYREF
  void *Source1; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0;
  v10 = 0;
  Source1 = 0LL;
  *a4 = 0;
  result = EfspCheckBarePFileHeader((char *)a1, a2, &v10);
  if ( (int)result < 0 )
    goto LABEL_9;
  v9 = v10;
  if ( !v10 )
  {
    if ( a2 - 33 > 0x3FFDF )
      goto LABEL_8;
    if ( *(_DWORD *)(a1 + 8) == 6 )
    {
      result = EfspAquirePFileStream((_DWORD *)a1, &Source1);
      if ( (int)result < 0 )
        goto LABEL_9;
      result = EfspCheckBarePFileHeader((char *)Source1, a2 - 32, &v10);
      if ( (int)result < 0 )
        goto LABEL_9;
      v9 = v10;
      if ( !v10 )
      {
LABEL_8:
        result = 3221227787LL;
LABEL_9:
        *a3 = 0;
        return result;
      }
      *a4 = 1;
    }
    else
    {
      v9 = 1;
    }
  }
  *a3 = v9;
  return result;
}
