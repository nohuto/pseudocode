/*
 * XREFs of sub_1804F9A10 @ 0x1804F9A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1804F9A10(_QWORD *a1, char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  *a1 = off_18069B750;
  v4 = (void *)a1[3];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)a1[4];
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)a1[5];
  if ( v6 )
    CoTaskMemFree(v6);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
