/*
 * XREFs of sub_18054AD70 @ 0x18054AD70
 * Callers:
 *     sub_180170090 @ 0x180170090 (sub_180170090.c)
 *     sub_18054A978 @ 0x18054A978 (sub_18054A978.c)
 * Callees:
 *     sub_1801E3C34 @ 0x1801E3C34 (sub_1801E3C34.c)
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_18054AD70(void *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 && a1 )
  {
    *(_QWORD *)a1 = off_18069FB08;
    *((_QWORD *)a1 + 1) = off_18069FB38;
    sub_1801E3C34((LPVOID **)a1 + 3);
    sub_1801E5028();
    operator delete(a1);
  }
  return v2;
}
