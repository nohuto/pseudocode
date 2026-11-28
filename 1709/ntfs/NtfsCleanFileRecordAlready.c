/*
 * XREFs of NtfsCleanFileRecordAlready @ 0x1C01A8A50
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01A8400 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

char __fastcall NtfsCleanFileRecordAlready(__int64 a1, int a2, unsigned __int64 *a3, unsigned int *a4, _QWORD *a5)
{
  int v6; // r11d
  unsigned int v9; // r10d
  unsigned __int64 v10; // rbx
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 *v15; // rdi

  v6 = 0;
  v9 = *a4;
  v10 = *a5 & 0xFFFFFFFFFFFFLL;
  if ( *a4 )
  {
    v12 = v9 - 1;
    LODWORD(v13) = v9 - 1;
    do
    {
      while ( 1 )
      {
        v14 = a3[(unsigned int)v13];
        if ( v14 < v10 )
          break;
        if ( v14 <= v10 )
          return 1;
        v12 = v13;
        v13 = (unsigned int)(v6 + v13) >> 1;
        if ( (_DWORD)v13 == v12 )
          goto LABEL_8;
      }
      v6 = v13;
      LODWORD(v13) = (v12 + (unsigned int)v13) >> 1;
    }
    while ( (_DWORD)v13 != v6 );
    v13 = (unsigned int)(v13 + 1);
LABEL_8:
    if ( v9 <= a2 - 1 )
    {
      v15 = &a3[v13];
      memmove(&a3[(unsigned int)(v13 + 1)], v15, 8LL * (v9 - (unsigned int)v13));
      *v15 = v10;
      ++*a4;
    }
  }
  else
  {
    *a3 = v10;
    *a4 = 1;
  }
  return 0;
}
