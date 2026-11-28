/*
 * XREFs of sub_1804BD798 @ 0x1804BD798
 * Callers:
 *     sub_1804BD8C0 @ 0x1804BD8C0 (sub_1804BD8C0.c)
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804BD798(__int64 a1)
{
  BOOL result; // eax

  if ( *(_QWORD *)(a1 + 8) )
    return GlobalUnlock(*(HGLOBAL *)a1);
  return result;
}
