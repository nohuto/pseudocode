/*
 * XREFs of sub_18013CADC @ 0x18013CADC
 * Callers:
 *     sub_1801E4E94 @ 0x1801E4E94 (sub_1801E4E94.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18013CADC(DWORD *a1)
{
  BOOL result; // eax

  if ( *a1 != -1 )
  {
    result = TlsFree(*a1);
    *a1 = -1;
  }
  return result;
}
