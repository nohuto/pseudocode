/*
 * XREFs of sub_1801E3784 @ 0x1801E3784
 * Callers:
 *     unknown_libname_104 @ 0x180174FA1 (unknown_libname_104.c)
 * Callees:
 *     sub_180295F90 @ 0x180295F90 (sub_180295F90.c)
 */

__int64 __fastcall sub_1801E3784(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_180295F90(*(_QWORD *)a1 + 64LL);
  }
  return result;
}
