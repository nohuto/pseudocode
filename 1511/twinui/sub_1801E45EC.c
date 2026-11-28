/*
 * XREFs of sub_1801E45EC @ 0x1801E45EC
 * Callers:
 *     unknown_libname_108 @ 0x180175233 (unknown_libname_108.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E45EC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(**(_QWORD **)a1);
  }
  return result;
}
