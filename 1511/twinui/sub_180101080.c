/*
 * XREFs of sub_180101080 @ 0x180101080
 * Callers:
 *     sub_180101010 @ 0x180101010 (sub_180101010.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall sub_180101080(_BYTE *a1, char a2)
{
  bool v2; // zf
  __int64 v6; // rbx

  v2 = a1[16] == 0;
  *(_QWORD *)a1 = off_1805F17E0;
  if ( !v2 )
  {
    v6 = *((_QWORD *)a1 + 1);
    EventUnregister(*(_QWORD *)(v6 + 32));
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_DWORD *)v6 = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
