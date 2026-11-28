/*
 * XREFs of sub_180100FB0 @ 0x180100FB0
 * Callers:
 *     sub_180100E20 @ 0x180100E20 (sub_180100E20.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall sub_180100FB0(_BYTE *a1, char a2)
{
  bool v2; // zf
  __int64 v5; // rbx

  v2 = a1[16] == 0;
  *(_QWORD *)a1 = off_1805F17E0;
  if ( !v2 )
  {
    v5 = *((_QWORD *)a1 + 1);
    EventUnregister(*(_QWORD *)(v5 + 32));
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_DWORD *)v5 = 0;
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
