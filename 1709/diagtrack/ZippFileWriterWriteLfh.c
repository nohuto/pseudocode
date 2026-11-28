/*
 * XREFs of ZippFileWriterWriteLfh @ 0x1801B26F4
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1801B2030 (ZipFileWriterWriteFile.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 *     Alloc @ 0x1801B1BF0 (Alloc.c)
 *     Free @ 0x1801B1C88 (Free_ea_1801B1C88.c)
 *     Write @ 0x1801B1D64 (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteLfh(
        __int64 a1,
        _QWORD *a2,
        const void *a3,
        unsigned __int16 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int16 a9,
        __int16 a10,
        unsigned __int64 a11,
        _QWORD *a12)
{
  __int64 v13; // r9
  char *v14; // rdi
  int v15; // ebp
  int v16; // edx
  unsigned int v17; // ebx
  __int16 v19; // r13
  __int16 v20; // r15
  unsigned int v21; // esi
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int16 v25; // [rsp+30h] [rbp-48h]
  int v26; // [rsp+34h] [rbp-44h]
  void *v27; // [rsp+38h] [rbp-40h] BYREF
  __int64 v28; // [rsp+80h] [rbp+8h]

  v28 = a1;
  v27 = 0LL;
  v13 = a1;
  v14 = 0LL;
  if ( !a2 || !a12 )
    goto LABEL_7;
  if ( a6 )
  {
    if ( !a7 || a5 || (v15 = a8) != 0 )
    {
LABEL_7:
      v16 = -2147024809;
      v17 = -2147024809;
      goto LABEL_8;
    }
  }
  else
  {
    v15 = a8;
    if ( a8 && a7 )
      goto LABEL_7;
  }
  a1 = a4;
  if ( a11 <= -31LL - (unsigned __int64)a4 )
  {
    v19 = 8;
    if ( a6 || (v25 = 8, a7) )
      v25 = 0;
    if ( v15 )
    {
      v20 = 20;
      v26 = -1;
      v21 = a4 + 50;
    }
    else
    {
      v26 = 0;
      v20 = 0;
      v21 = a4 + 30;
    }
    v22 = Alloc(v13, v21, &v27);
    v17 = v22;
    if ( v22 < 0 )
    {
      LogErrorFxn(v23, v22);
      v14 = (char *)v27;
      goto LABEL_9;
    }
    v14 = (char *)v27;
    memset(v27, 0, v21);
    *(_DWORD *)v14 = 67324752;
    *((_WORD *)v14 + 2) = 45;
    *((_WORD *)v14 + 3) = v25;
    if ( !a5 || a7 )
      v19 = 0;
    *((_WORD *)v14 + 4) = v19;
    *((_WORD *)v14 + 5) = a9;
    *((_WORD *)v14 + 6) = a10;
    *(_DWORD *)(v14 + 14) = 0;
    *(_DWORD *)(v14 + 18) = v26;
    *(_DWORD *)(v14 + 22) = v26;
    *((_WORD *)v14 + 13) = a4;
    *((_WORD *)v14 + 14) = v20;
    memcpy_0(v14 + 30, a3, a4);
    if ( v15 && v20 )
    {
      *(_DWORD *)&v14[a4 + 30] = 1048577;
      *(_QWORD *)&v14[a4 + 34] = 0LL;
      *(_QWORD *)&v14[a4 + 42] = 0LL;
    }
    v24 = Write(a2, v21, (__int64)v14);
    v17 = v24;
    if ( v24 >= 0 )
    {
      v17 = 0;
      *a12 = a11 + v21;
      goto LABEL_9;
    }
    v16 = v24;
  }
  else
  {
    v17 = -2147483637;
    v16 = -2147483637;
  }
LABEL_8:
  LogErrorFxn(a1, v16);
LABEL_9:
  Free(v28, v14);
  return v17;
}
