/*
 * XREFs of GetLocaleFileInfo @ 0x18001DF30
 * Callers:
 *     SetupMainNlsFiles @ 0x18001DD58 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_1801F3344 = *(_DWORD *)v1;
  word_1801F3338 = *((_WORD *)v1 + 12);
  word_1801F333C = *((_WORD *)v1 + 11);
  word_1801F333A = *((_WORD *)v1 + 16);
  word_1801F333E = *((_WORD *)v1 + 24);
  word_1801F3340 = *((_WORD *)v1 + 13);
  word_1801F3342 = *((_WORD *)v1 + 25);
  qword_1801F3348 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1801F3368 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_1801F3350 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_1801F3358 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1801F3360 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_1801F1EB8 = qword_1801F3360;
  return 0LL;
}
