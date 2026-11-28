/*
 * XREFs of ZippFileWriterWriteCompressedData @ 0x1801B2350
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1801B2030 (ZipFileWriterWriteFile.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     crc32 @ 0x18014BCC8 (crc32.c)
 *     deflate @ 0x18014BD60 (deflate.c)
 *     deflateEnd @ 0x18014C0A0 (deflateEnd.c)
 *     deflateInit2_ @ 0x18014C184 (deflateInit2_.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 *     Alloc @ 0x1801B1BF0 (Alloc.c)
 *     Free @ 0x1801B1C88 (Free_ea_1801B1C88.c)
 *     Read @ 0x1801B1CBC (Read.c)
 *     Write @ 0x1801B1D64 (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteCompressedData(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v12; // rcx
  __int64 v13; // r13
  _BYTE *v14; // rdi
  void *v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // edx
  unsigned __int64 v22; // r12
  unsigned int v23; // r15d
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // r15d
  int v28; // edx
  int v30; // [rsp+48h] [rbp-79h]
  _BYTE *v31; // [rsp+50h] [rbp-71h] BYREF
  void *v32; // [rsp+58h] [rbp-69h] BYREF
  _QWORD v33[18]; // [rsp+68h] [rbp-59h] BYREF

  memset(v33, 0, 0x58uLL);
  v13 = 0LL;
  v31 = 0LL;
  v14 = 0LL;
  v32 = 0LL;
  v15 = 0LL;
  if ( a2 && a3 && a4 && a6 && a7 && a8 )
  {
    v16 = Alloc(a1, 0x10000uLL, &v31);
    v18 = v16;
    if ( v16 < 0 )
    {
      LogErrorFxn(v17, v16);
      v14 = v31;
      goto LABEL_34;
    }
    v19 = Alloc(a1, 0x20000uLL, &v32);
    v18 = v19;
    if ( v19 < 0 )
    {
      v21 = v19;
LABEL_11:
      LogErrorFxn(v20, v21);
      v14 = v31;
      v15 = v32;
      goto LABEL_34;
    }
    if ( (unsigned int)deflateInit2_(v33, 6u) )
    {
      v21 = -2147467259;
      v18 = -2147467259;
      goto LABEL_11;
    }
    v14 = v31;
    v15 = v32;
    v22 = 0LL;
    v30 = 0;
    do
    {
      if ( a4 - v22 <= 0x10000 )
        v23 = a4 - v22;
      else
        v23 = 0x10000;
      v24 = Read(a2);
      v18 = v24;
      if ( v24 < 0 )
      {
LABEL_26:
        v28 = v24;
        goto LABEL_33;
      }
      v30 = crc32(v30, v14, v23);
      v26 = 4LL;
      v22 += v23;
      v33[0] = v14;
      LODWORD(v33[1]) = v23;
      v33[2] = v15;
      LODWORD(v33[3]) = 0x20000;
      if ( v22 < a4 )
        v26 = 2LL;
      if ( (unsigned int)deflate((__int64)v33, v26, v25) > 1 )
      {
        v28 = -2147467259;
        v18 = -2147467259;
        goto LABEL_33;
      }
      v27 = 0x20000 - LODWORD(v33[3]);
      v24 = Write(a3, 0x20000 - LODWORD(v33[3]), (__int64)v15);
      v18 = v24;
      if ( v24 < 0 )
        goto LABEL_26;
      v13 += v27;
    }
    while ( v22 < a4 );
    if ( v22 != a4 )
    {
      v18 = -2147418113;
      goto LABEL_32;
    }
    v12 = a5;
    if ( a5 <= ~v13 )
    {
      *a6 = v30;
      *a7 = v13;
      *a8 = a5 + v13;
      goto LABEL_34;
    }
    v18 = -2147483637;
  }
  else
  {
    v18 = -2147024809;
  }
LABEL_32:
  v28 = v18;
LABEL_33:
  LogErrorFxn(v12, v28);
LABEL_34:
  deflateEnd((__int64)v33);
  Free(a1, v14);
  Free(a1, v15);
  return v18;
}
