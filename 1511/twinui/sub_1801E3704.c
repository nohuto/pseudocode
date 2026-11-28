/*
 * XREFs of sub_1801E3704 @ 0x1801E3704
 * Callers:
 *     unknown_libname_53 @ 0x180172CB6 (unknown_libname_53.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801E3704(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyWindow(*(HWND *)a1);
  }
  return result;
}
