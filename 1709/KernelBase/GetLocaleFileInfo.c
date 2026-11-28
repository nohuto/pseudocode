/*
 * XREFs of GetLocaleFileInfo @ 0x18002E018
 * Callers:
 *     SetupMainNlsFiles @ 0x18002DE50 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_180233724 = *(_DWORD *)v1;
  word_180233718 = *((_WORD *)v1 + 12);
  word_18023371C = *((_WORD *)v1 + 11);
  word_18023371A = *((_WORD *)v1 + 16);
  word_18023371E = *((_WORD *)v1 + 24);
  word_180233720 = *((_WORD *)v1 + 13);
  word_180233722 = *((_WORD *)v1 + 25);
  qword_180233728 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_180233748 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_180233730 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_180233738 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_180233740 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_180232078 = qword_180233740;
  return 0LL;
}
