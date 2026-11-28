/*
 * XREFs of GetLocaleFileInfo @ 0x18002B774
 * Callers:
 *     SetupMainNlsFiles @ 0x18002B59C (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_1801C2324 = *(_DWORD *)v1;
  word_1801C2318 = *((_WORD *)v1 + 12);
  word_1801C231C = *((_WORD *)v1 + 11);
  word_1801C231A = *((_WORD *)v1 + 16);
  word_1801C231E = *((_WORD *)v1 + 24);
  word_1801C2320 = *((_WORD *)v1 + 13);
  word_1801C2322 = *((_WORD *)v1 + 25);
  qword_1801C2328 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1801C2348 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_1801C2330 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_1801C2338 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1801C2340 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_1801C0DF8 = qword_1801C2340;
  return 0LL;
}
