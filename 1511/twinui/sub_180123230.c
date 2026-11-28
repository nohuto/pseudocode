/*
 * XREFs of sub_180123230 @ 0x180123230
 * Callers:
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180123230(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v2 = (void *)a1[10];
  if ( v2 )
  {
    InternetCloseHandle(v2);
    a1[10] = 0LL;
  }
  v3 = (void *)a1[6];
  if ( v3 )
  {
    InternetCloseHandle(v3);
    a1[6] = 0LL;
  }
  v4 = (void *)a1[22];
  if ( v4 )
  {
    CoTaskMemFree(v4);
    a1[22] = 0LL;
  }
  a1[23] = 0LL;
  a1[24] = 0LL;
  v5 = (void *)a1[18];
  if ( v5 )
  {
    CoTaskMemFree(v5);
    a1[18] = 0LL;
  }
  a1[19] = 0LL;
  a1[20] = 0LL;
  v6 = (void *)a1[15];
  if ( v6 )
  {
    CoTaskMemFree(v6);
    a1[15] = 0LL;
  }
  a1[16] = 0LL;
  a1[17] = 0LL;
  v7 = (void *)a1[12];
  if ( v7 )
  {
    CoTaskMemFree(v7);
    a1[12] = 0LL;
  }
  a1[13] = 0LL;
  a1[14] = 0LL;
}
