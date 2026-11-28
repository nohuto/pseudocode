/*
 * XREFs of GetLocaleFileInfo @ 0x18000D3C4
 * Callers:
 *     SetupMainNlsFiles @ 0x18000D1FC (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_18021A4E4 = *(_DWORD *)v1;
  word_18021A4D8 = *((_WORD *)v1 + 12);
  word_18021A4DC = *((_WORD *)v1 + 11);
  word_18021A4DA = *((_WORD *)v1 + 16);
  word_18021A4DE = *((_WORD *)v1 + 24);
  word_18021A4E0 = *((_WORD *)v1 + 13);
  word_18021A4E2 = *((_WORD *)v1 + 25);
  qword_18021A4E8 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_18021A508 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_18021A4F0 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_18021A4F8 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_18021A500 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_180218EF8 = qword_18021A500;
  return 0LL;
}
