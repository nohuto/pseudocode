/*
 * XREFs of CreateZipWriter @ 0x1801B1668
 * Callers:
 *     CreateZipFromDirectory @ 0x1801511C4 (CreateZipFromDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 *     ZipWriterInitialize @ 0x1801B1860 (ZipWriterInitialize.c)
 *     Alloc @ 0x1801B1BF0 (Alloc.c)
 *     Free @ 0x1801B1C88 (Free_ea_1801B1C88.c)
 */

__int64 __fastcall CreateZipWriter(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  if ( !a2 || !*a2 || !a3 )
  {
    v9 = -2147024809;
    v11 = 2147942487LL;
    goto LABEL_10;
  }
  v6 = Alloc(0LL, 96LL, &v13);
  v9 = v6;
  if ( v6 >= 0 )
  {
    v3 = v13;
    v10 = ZipWriterInitialize(v13, v7, a2);
    v9 = v10;
    if ( v10 >= 0 )
    {
      *a3 = v3;
      v3 = 0LL;
      v9 = 0;
      goto LABEL_11;
    }
    v11 = (unsigned int)v10;
LABEL_10:
    LogErrorFxn(a1, v11);
    goto LABEL_11;
  }
  LogErrorFxn(v8, (unsigned int)v6);
  v3 = v13;
LABEL_11:
  Free(0LL, v3);
  return v9;
}
