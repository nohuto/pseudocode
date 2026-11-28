/*
 * XREFs of ZippFileWriterWriteRawData @ 0x1801B2918
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1801B2030 (ZipFileWriterWriteFile.c)
 * Callees:
 *     crc32 @ 0x18014BCC8 (crc32.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 *     Alloc @ 0x1801B1BF0 (Alloc.c)
 *     Free @ 0x1801B1C88 (Free_ea_1801B1C88.c)
 *     Read @ 0x1801B1CBC (Read.c)
 *     Write @ 0x1801B1D64 (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteRawData(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int *a6,
        unsigned __int64 *a7,
        _QWORD *a8)
{
  _BYTE *v8; // rbp
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  unsigned __int64 v13; // rdi
  unsigned int v14; // r14d
  int v15; // eax
  int v16; // edx
  int v18; // [rsp+30h] [rbp-48h]
  _BYTE *v19; // [rsp+38h] [rbp-40h] BYREF
  __int64 v20; // [rsp+80h] [rbp+8h]

  v20 = a1;
  v8 = 0LL;
  v19 = 0LL;
  if ( !a2 || !a3 || !a4 || !a6 || !a7 || !a8 )
  {
    v11 = -2147024809;
    goto LABEL_24;
  }
  v10 = Alloc(a1, 0x10000uLL, &v19);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v8 = v19;
    v12 = 0;
    v13 = 0LL;
    v18 = 0;
    if ( a4 )
    {
      while ( 1 )
      {
        v14 = a4 - v13 >= 0x10000 ? 0x10000 : a4 - v13;
        v15 = Read(a2);
        v11 = v15;
        if ( v15 < 0 )
          break;
        v18 = crc32(v18, v8, v14);
        v15 = Write(a3, v14, (__int64)v8);
        v11 = v15;
        if ( v15 < 0 )
          break;
        v13 += v14;
        if ( v13 >= a4 )
        {
          v12 = v18;
          goto LABEL_17;
        }
      }
      v16 = v15;
      goto LABEL_25;
    }
LABEL_17:
    if ( v13 == a4 )
    {
      a1 = a5;
      if ( a5 <= ~v13 )
      {
        *a6 = v12;
        *a8 = v13 + a5;
        v11 = 0;
        *a7 = v13;
        goto LABEL_26;
      }
      v11 = -2147483637;
    }
    else
    {
      v11 = -2147418113;
    }
LABEL_24:
    v16 = v11;
LABEL_25:
    LogErrorFxn(a1, v16);
    goto LABEL_26;
  }
  LogErrorFxn(a1, v10);
  v8 = v19;
LABEL_26:
  Free(v20, v8);
  return v11;
}
