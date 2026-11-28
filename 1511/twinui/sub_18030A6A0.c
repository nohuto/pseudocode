/*
 * XREFs of sub_18030A6A0 @ 0x18030A6A0
 * Callers:
 *     sub_180309000 @ 0x180309000 (sub_180309000.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18030A6A0(_QWORD **a1, __int64 a2)
{
  _BYTE **v2; // r8

  v2 = (_BYTE **)**a1;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 216LL) )
    **v2 = 1;
  return **v2 == 0;
}
